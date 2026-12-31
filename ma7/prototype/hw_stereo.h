/* hw_stereo.h - switch MA7 Hw channel strips from the engine's default channel setup
 * ("direct route / positioned bus": strip TableA byte1=1, master-channel TableB route 0x80)
 * to the stereo dry path (strip+channel pan gains -> Hw bufs[0]/bufs[1] L/R).
 *
 * The engine sets the direct-route flag for every melody channel during Mapi_Melody_Open
 * (and the 2005 setup.bin replay for live mode). Voices then go to the positional buses
 * slot 5..8 and the Hw DSP (0x10018584) folds them to an equal L/R pair -> mono output,
 * with the pan ramp (0x10007b9c) computed but unused. Re-issuing the Hw port-4 strip/master
 * register writes switches the channels back to the dry stereo mixer:
 *   X=0x14 (strip route)      : val=s -> master channel = s, direct-route bit6=0, bus=0
 *   X=0x72 (master select)    : val=mc -> select TableB[mc] without reset (keeps engine volume/pan)
 *   X=0x79 -> byte0=byte1=0   -> routing 0x00 = dry stereo (pan applied to L/R separately)
 * The Hw X-register dispatcher is located by signature (0x10007348 in the 2005 M7_EmuHw.dll,
 * 0x10007340 in the 2007 build). */
#ifndef HW_STEREO_H
#define HW_STEREO_H

static int (__cdecl *g_hw_xdispatch)(int, int, int);

static int hw_x_dispatch(int x, int val) {
    if (!g_hw_xdispatch) return -1;
    return g_hw_xdispatch(x, val, 0);
}

static int hw_stereo_fix(void) {
    HMODULE hw = GetModuleHandleA("M7_EmuHw.dll");
    if (!hw) return -1;
    if (!g_hw_xdispatch) {
        unsigned char *base = (unsigned char*)hw;
        IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER*)base;
        if (dos->e_magic != IMAGE_DOS_SIGNATURE) return -1;
        IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS*)(base + dos->e_lfanew);
        if (nt->Signature != IMAGE_NT_SIGNATURE) return -1;
        static const unsigned char sig[27] = {
            0x0f,0xb6,0x44,0x24,0x04, 0x0f,0xb6,0x54,0x24,0x08, 0x8b,0x4c,0x24,0x0c,
            0x57,0x56,0x55,0x53, 0x83,0xec,0x08, 0x8b,0xf9,0x8b,0xda,0x8b,0xf0 };
        IMAGE_SECTION_HEADER *sec = IMAGE_FIRST_SECTION(nt);
        for (int i = 0; i < nt->FileHeader.NumberOfSections && !g_hw_xdispatch; i++, sec++) {
            if (!(sec->Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
            unsigned char *p = base + sec->VirtualAddress;
            DWORD sz = sec->Misc.VirtualSize ? sec->Misc.VirtualSize : sec->SizeOfRawData;
            for (DWORD j = 0; j + sizeof(sig) <= sz; j++) {
                if (p[j] == sig[0] && !memcmp(p + j, sig, sizeof(sig))) {
                    g_hw_xdispatch = (int (__cdecl *)(int, int, int))(p + j);
                    break;
                }
            }
        }
    }
    if (!g_hw_xdispatch) return -1;
    for (int s = 0; s < 16; s++) {
        hw_x_dispatch(0x0b, s);   /* select strip s */
        hw_x_dispatch(0x14, s);   /* strip route: mc=s, direct-route off, bus 0 */
    }
    for (int mc = 0; mc < 16; mc++) {
        hw_x_dispatch(0x72, mc);       /* select master channel mc (bit6=0: no reset) */
        hw_x_dispatch(0x79, 0x00);     /* byte0=0, byte1=0 -> route 0x00 = dry stereo */
    }
    return 0;
}
#endif
