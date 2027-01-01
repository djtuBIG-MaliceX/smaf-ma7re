// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B0D0
// address: 0x1006b0d0
// end: 0x1006b174
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1006B0D0(int a1)
{
int v2; // [esp+0h] [ebp-4h] BYREF

v2 = a1; /*0x1006b0d0*/
if ( byte_1095A312 == 1 ) /*0x1006b0d8*/
{
sub_100DF850(a1: 17, a2: 9); /*0x1006b0de*/
if ( (sub_1021E9D0(a1: 18) & 0xE) == 4 && (unsigned int)dword_1095A330 <= 0x5DC0 ) /*0x1006b0fd*/
{
dword_1095A334 = 2 * dword_1095A330; /*0x1006b108*/
sub_1006AE40(a1: dword_1095A338); /*0x1006b10d*/
}
}
byte_1095A30F &= ~4u; /*0x1006b122*/
sub_100DF850(a1: 17, a2: 23); /*0x1006b128*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1095A30F); /*0x1006b138*/
sub_100DF850(a1: 17, a2: 15); /*0x1006b141*/
sub_100DF850(a1: 18, a2: 3); /*0x1006b14a*/
LOWORD(v2) = 3314; /*0x1006b15d*/
BYTE2(v2) = byte_1095A313 | 0x81; /*0x1006b167*/
return sub_10024530(a1: (int)&v2, a2: 3u); /*0x1006b173*/
}
