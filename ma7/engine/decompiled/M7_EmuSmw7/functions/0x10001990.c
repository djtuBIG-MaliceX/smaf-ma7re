// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001990
// address: 0x10001990
// end: 0x10001dc9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10001990(CWinApp *this)
{
UINT wPeriodMin; // [esp-4h] [ebp-18h]
struct timecaps_tag ptc; // [esp+Ch] [ebp-8h] BYREF

*((_DWORD *)this + 168) = 0; /*0x1000199a*/
*((_DWORD *)this + 169) = 0; /*0x100019a0*/
*((_DWORD *)this + 170) = 0; /*0x100019a6*/
*((_DWORD *)this + 171) = 0; /*0x100019ac*/
*((_DWORD *)this + 172) = 0; /*0x100019b2*/
*((_DWORD *)this + 173) = 0; /*0x100019b8*/
*((_DWORD *)this + 174) = 0; /*0x100019be*/
*((_DWORD *)this + 175) = 0; /*0x100019c4*/
*((_DWORD *)this + 176) = 0; /*0x100019ca*/
*((_DWORD *)this + 177) = 0; /*0x100019d0*/
*((_DWORD *)this + 178) = 0; /*0x100019d6*/
*((_DWORD *)this + 179) = 0; /*0x100019dc*/
*((_DWORD *)this + 180) = 0; /*0x100019e2*/
*((_DWORD *)this + 60) = 0; /*0x100019e8*/
*((_DWORD *)this + 61) = 0; /*0x100019ee*/
*((_DWORD *)this + 62) = 0; /*0x100019f4*/
*((_DWORD *)this + 63) = 0; /*0x100019fa*/
*((_DWORD *)this + 64) = 0; /*0x10001a00*/
*((_DWORD *)this + 65) = 0; /*0x10001a06*/
*((_DWORD *)this + 66) = 0; /*0x10001a0c*/
*((_DWORD *)this + 67) = 0; /*0x10001a12*/
*((_DWORD *)this + 68) = 0; /*0x10001a18*/
*((_DWORD *)this + 69) = 0; /*0x10001a1e*/
*((_DWORD *)this + 70) = 0; /*0x10001a24*/
*((_DWORD *)this + 71) = 0; /*0x10001a2a*/
*((_DWORD *)this + 72) = 0; /*0x10001a30*/
*((_DWORD *)this + 73) = 0; /*0x10001a36*/
*((_DWORD *)this + 74) = 0; /*0x10001a3c*/
*((_DWORD *)this + 75) = 0; /*0x10001a42*/
*((_DWORD *)this + 76) = 0; /*0x10001a48*/
*((_DWORD *)this + 77) = 0; /*0x10001a4e*/
*((_DWORD *)this + 78) = 0; /*0x10001a54*/
*((_DWORD *)this + 79) = 0; /*0x10001a5a*/
*((_DWORD *)this + 80) = 0; /*0x10001a60*/
*((_DWORD *)this + 81) = 0; /*0x10001a66*/
*((_DWORD *)this + 82) = 0; /*0x10001a6c*/
*((_DWORD *)this + 83) = 0; /*0x10001a72*/
*((_DWORD *)this + 84) = 0; /*0x10001a78*/
*((_DWORD *)this + 85) = 0; /*0x10001a7e*/
*((_DWORD *)this + 86) = 0; /*0x10001a84*/
*((_DWORD *)this + 87) = 0; /*0x10001a8a*/
*((_DWORD *)this + 88) = 0; /*0x10001a90*/
*((_DWORD *)this + 89) = 0; /*0x10001a96*/
*((_DWORD *)this + 90) = 0; /*0x10001a9c*/
*((_DWORD *)this + 91) = 0; /*0x10001aa2*/
*((_DWORD *)this + 92) = 0; /*0x10001aa8*/
*((_DWORD *)this + 93) = 0; /*0x10001aae*/
*((_DWORD *)this + 94) = 0; /*0x10001ab4*/
*((_DWORD *)this + 95) = 0; /*0x10001aba*/
*((_DWORD *)this + 96) = 0; /*0x10001ac0*/
*((_DWORD *)this + 97) = 0; /*0x10001ac6*/
*((_DWORD *)this + 98) = 0; /*0x10001acc*/
*((_DWORD *)this + 99) = 0; /*0x10001ad2*/
*((_DWORD *)this + 100) = 0; /*0x10001ad8*/
*((_DWORD *)this + 101) = 0; /*0x10001ade*/
*((_DWORD *)this + 102) = 0; /*0x10001ae4*/
*((_DWORD *)this + 103) = 0; /*0x10001aea*/
*((_DWORD *)this + 104) = 0; /*0x10001af0*/
*((_DWORD *)this + 105) = 0; /*0x10001af6*/
*((_DWORD *)this + 106) = 0; /*0x10001afc*/
*((_DWORD *)this + 107) = 0; /*0x10001b02*/
*((_DWORD *)this + 108) = 0; /*0x10001b08*/
*((_DWORD *)this + 109) = 0; /*0x10001b0e*/
*((_DWORD *)this + 110) = 0; /*0x10001b14*/
*((_DWORD *)this + 111) = 0; /*0x10001b1a*/
*((_DWORD *)this + 112) = 0; /*0x10001b20*/
*((_DWORD *)this + 113) = 0; /*0x10001b26*/
*((_DWORD *)this + 114) = 0; /*0x10001b2c*/
*((_DWORD *)this + 115) = 0; /*0x10001b32*/
*((_DWORD *)this + 116) = 0; /*0x10001b38*/
*((_DWORD *)this + 117) = 0; /*0x10001b3e*/
*((_DWORD *)this + 118) = 0; /*0x10001b44*/
*((_DWORD *)this + 119) = 0; /*0x10001b4a*/
*((_DWORD *)this + 120) = 0; /*0x10001b50*/
*((_DWORD *)this + 121) = 0; /*0x10001b56*/
*((_DWORD *)this + 122) = 0; /*0x10001b5c*/
*((_DWORD *)this + 123) = 0; /*0x10001b62*/
*((_DWORD *)this + 124) = 0; /*0x10001b68*/
*((_DWORD *)this + 125) = 0; /*0x10001b6e*/
*((_DWORD *)this + 126) = 0; /*0x10001b74*/
*((_DWORD *)this + 127) = 0; /*0x10001b7a*/
*((_DWORD *)this + 128) = 0; /*0x10001b80*/
*((_DWORD *)this + 129) = 0; /*0x10001b86*/
*((_DWORD *)this + 130) = 0; /*0x10001b8c*/
*((_DWORD *)this + 131) = 0; /*0x10001b92*/
*((_DWORD *)this + 132) = 0; /*0x10001b98*/
*((_DWORD *)this + 133) = 0; /*0x10001b9e*/
*((_DWORD *)this + 134) = 0; /*0x10001ba4*/
*((_DWORD *)this + 135) = 0; /*0x10001baa*/
*((_DWORD *)this + 136) = 0; /*0x10001bb0*/
*((_DWORD *)this + 137) = 0; /*0x10001bb6*/
*((_DWORD *)this + 138) = 0; /*0x10001bbc*/
*((_DWORD *)this + 139) = 0; /*0x10001bc2*/
*((_DWORD *)this + 140) = 0; /*0x10001bc8*/
*((_DWORD *)this + 141) = 0; /*0x10001bce*/
*((_DWORD *)this + 142) = 0; /*0x10001bd4*/
*((_DWORD *)this + 143) = 0; /*0x10001bda*/
*((_DWORD *)this + 144) = 0; /*0x10001be0*/
*((_DWORD *)this + 145) = 0; /*0x10001be6*/
*((_DWORD *)this + 146) = 0; /*0x10001bec*/
*((_DWORD *)this + 147) = 0; /*0x10001bf2*/
*((_DWORD *)this + 148) = 0; /*0x10001bf8*/
*((_DWORD *)this + 149) = 0; /*0x10001bfe*/
*((_DWORD *)this + 150) = 0; /*0x10001c04*/
*((_DWORD *)this + 151) = 0; /*0x10001c0a*/
*((_DWORD *)this + 152) = 0; /*0x10001c10*/
*((_DWORD *)this + 153) = 0; /*0x10001c16*/
*((_DWORD *)this + 154) = 0; /*0x10001c22*/
*((_DWORD *)this + 155) = 0; /*0x10001c28*/
*((_DWORD *)this + 156) = 0; /*0x10001c2e*/
*((_DWORD *)this + 157) = 0; /*0x10001c34*/
*((_DWORD *)this + 158) = 0; /*0x10001c3a*/
*((_DWORD *)this + 159) = 0; /*0x10001c40*/
*((_DWORD *)this + 160) = 0; /*0x10001c46*/
*((_DWORD *)this + 161) = 0; /*0x10001c4c*/
*((_DWORD *)this + 162) = 0; /*0x10001c52*/
*((_DWORD *)this + 163) = 0; /*0x10001c58*/
*((_DWORD *)this + 164) = 0; /*0x10001c5e*/
*((_DWORD *)this + 165) = 0; /*0x10001c64*/
*((_DWORD *)this + 166) = 0; /*0x10001c6a*/
*((_DWORD *)this + 167) = 0; /*0x10001c70*/
*((_DWORD *)this + 181) = 0; /*0x10001c76*/
*((_DWORD *)this + 192) = 0; /*0x10001c82*/
*((_DWORD *)this + 191) = 0; /*0x10001c89*/
InitializeCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)this + 7); /*0x10001c8f*/
InitializeCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)this + 8); /*0x10001c98*/
InitializeCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)this + 9); /*0x10001ca1*/
timeGetDevCaps(&ptc, cbtc: 8u); /*0x10001caa*/
wPeriodMin = ptc.wPeriodMin; /*0x10001cb4*/
*((_DWORD *)this + 194) = ptc.wPeriodMin; /*0x10001cb5*/
timeBeginPeriod(uPeriod: wPeriodMin); /*0x10001cbb*/
*((_DWORD *)this + 200) = 0; /*0x10001ccb*/
*((_DWORD *)this + 201) = 0; /*0x10001cd2*/
*((_DWORD *)this + 203) = CreateEventA( /*0x10001cdf*/
lpEventAttributes: nullptr,
bManualReset: true,
bInitialState: false,
lpName: nullptr);
*((_DWORD *)this + 202) = CreateEventA( /*0x10001ceb*/
lpEventAttributes: nullptr,
bManualReset: true,
bInitialState: false,
lpName: nullptr);
*((_DWORD *)this + 195) = CreateEventA( /*0x10001cf3*/
lpEventAttributes: nullptr,
bManualReset: false,
bInitialState: false,
lpName: nullptr);
*((_DWORD *)this + 190) = 1; /*0x10001cf9*/
strcpy(dword_10799B28, "M7_EmuHw.dll"); /*0x10001d14*/
strcpy(Buffer, "M7_HwIF.dll"); /*0x10001d42*/
strcpy(dword_10799C30, "SMAFMMS7EMU.dll"); /*0x10001d64*/
*((_DWORD *)this + 196) = 0; /*0x10001d81*/
*((_DWORD *)this + 197) = 0; /*0x10001d87*/
*((_DWORD *)this + 198) = 0; /*0x10001d8d*/
*((_DWORD *)this + 199) = 0; /*0x10001d99*/
byte_10799B20 = 0; /*0x10001da0*/
*((_DWORD *)this + 204) = 0; /*0x10001da6*/
if ( !QueryPerformanceFrequency(lpFrequency: (LARGE_INTEGER *)this + 103) ) /*0x10001db4*/
{
*((_DWORD *)this + 206) = 0; /*0x10001db6*/
*((_DWORD *)this + 207) = 0; /*0x10001db8*/
}
return CWinApp::InitInstance(this); /*0x10001dc2*/
}
