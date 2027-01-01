// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102941B0
// address: 0x102941b0
// end: 0x102941ba
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_102941B0()
{
HMODULE v0; // eax

v0 = dword_1079A180[2]; /*0x10005dc3*/
if ( v0 != nullptr ) /*0x10005dcb*/
((void (__fastcall *)(HMODULE *))v0)(a1: dword_1079A180); /*0x10005dcd*/
if ( dword_1079A180[0] != nullptr ) /*0x10005dd3*/
{
FreeLibrary(hLibModule: dword_1079A180[0]); /*0x10005dd6*/
dword_1079A180[0] = nullptr; /*0x10005ddc*/
dword_1079A180[1] = nullptr; /*0x10005dde*/
dword_1079A180[2] = nullptr; /*0x10005de1*/
dword_1079A18C = nullptr; /*0x10005de4*/
dword_1079A190 = nullptr; /*0x10005de7*/
unk_1079A194 = 0; /*0x10005dea*/
unk_1079A198 = 0; /*0x10005ded*/
dword_1079A19C = nullptr; /*0x10005df0*/
dword_1079A1A0 = nullptr; /*0x10005df3*/
dword_1079A1A4 = nullptr; /*0x10005df6*/
dword_1079A1A8 = nullptr; /*0x10005df9*/
dword_1079A1AC = nullptr; /*0x10005dfc*/
dword_1079A1B0 = nullptr; /*0x10005dff*/
dword_1079A1B4 = nullptr; /*0x10005e02*/
dword_1079A1B8 = nullptr; /*0x10005e05*/
dword_1079A1BC = nullptr; /*0x10005e08*/
dword_1079A1C0 = nullptr; /*0x10005e0b*/
dword_1079A1C4 = nullptr; /*0x10005e0e*/
*(_DWORD *)algn_1079A1C8 = 0; /*0x10005e11*/
*(_DWORD *)&algn_1079A1C8[4] = 0; /*0x10005e14*/
}
}
