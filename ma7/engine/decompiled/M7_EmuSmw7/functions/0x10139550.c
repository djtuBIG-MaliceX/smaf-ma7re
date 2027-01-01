// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139550
// address: 0x10139550
// end: 0x101395f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10139550(int a1)
{
int v2; // [esp+0h] [ebp-4h] BYREF

v2 = a1; /*0x10139550*/
if ( byte_109DA7E2 == 1 ) /*0x10139558*/
{
sub_100DF850(); /*0x1013955e*/
if ( (sub_1021E9D0(a1: 18) & 0xE) == 4 && (unsigned int)dword_109DA800 <= 0x5DC0 ) /*0x1013957d*/
{
dword_109DA804 = 2 * dword_109DA800; /*0x10139588*/
sub_101392C0(a1: dword_109DA808); /*0x1013958d*/
}
}
byte_109DA7DF &= ~4u; /*0x101395a2*/
sub_100DF850(); /*0x101395a8*/
sub_100DF850(); /*0x101395b8*/
sub_100DF850(); /*0x101395c1*/
sub_100DF850(); /*0x101395ca*/
LOWORD(v2) = 3314; /*0x101395dd*/
BYTE2(v2) = byte_109DA7E3 | 0x81; /*0x101395e7*/
return sub_100FDFA0(a1: (int)&v2, a2: 3u); /*0x101395f3*/
}
