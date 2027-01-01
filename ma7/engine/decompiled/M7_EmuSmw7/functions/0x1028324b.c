// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cfltcvt_init
// address: 0x1028324b
// end: 0x10283283
// pseudocode: provider-specific Hex-Rays C (not original source)

int (__cdecl *_cfltcvt_init())(int, int, int, size_t Size, int)
{
off_107990C0[0] = (void (__noreturn *)())_cfltcvt; /*0x10283250*/
off_107990C4[0] = (void (__noreturn *)())_cropzeros; /*0x10283255*/
off_107990C8[0] = (void (__noreturn *)())_fassign; /*0x1028325f*/
off_107990CC[0] = (void (__noreturn *)())_forcdecpt; /*0x10283269*/
off_107990D0[0] = (void (__noreturn *)())_positive; /*0x10283273*/
off_107990D4 = (void (__noreturn *)())_cfltcvt; /*0x1028327d*/
return _cfltcvt; /*0x10283282*/
}
