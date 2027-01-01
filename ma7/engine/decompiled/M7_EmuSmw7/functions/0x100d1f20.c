// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1F20
// address: 0x100d1f20
// end: 0x100d1fc4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100D1F20(int a1)
{
int v2; // [esp+0h] [ebp-4h] BYREF

v2 = a1; /*0x100d1f20*/
if ( byte_1099A57A == 1 ) /*0x100d1f28*/
{
sub_100DF850(a1: 17, a2: 9); /*0x100d1f2e*/
if ( (sub_1021E9D0(a1: 18) & 0xE) == 4 && (unsigned int)dword_1099A598 <= 0x5DC0 ) /*0x100d1f4d*/
{
dword_1099A59C = 2 * dword_1099A598; /*0x100d1f58*/
sub_100D1C90(a1: dword_1099A5A0); /*0x100d1f5d*/
}
}
byte_1099A577 &= ~4u; /*0x100d1f72*/
sub_100DF850(a1: 17, a2: 23); /*0x100d1f78*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1099A577); /*0x100d1f88*/
sub_100DF850(a1: 17, a2: 15); /*0x100d1f91*/
sub_100DF850(a1: 18, a2: 3); /*0x100d1f9a*/
LOWORD(v2) = 3314; /*0x100d1fad*/
BYTE2(v2) = byte_1099A57B | 0x81; /*0x100d1fb7*/
return sub_10096D00(a1: (int)&v2, a2: 3u); /*0x100d1fc3*/
}
