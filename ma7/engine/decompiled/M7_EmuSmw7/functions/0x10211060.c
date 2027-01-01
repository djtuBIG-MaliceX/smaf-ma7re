// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211060
// address: 0x10211060
// end: 0x10211104
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10211060(int a1)
{
int v2; // [esp+0h] [ebp-4h] BYREF

v2 = a1; /*0x10211060*/
if ( byte_10A7536A == 1 ) /*0x10211068*/
{
sub_100DF850(); /*0x1021106e*/
if ( (sub_1021E9D0(a1: 18) & 0xE) == 4 && (unsigned int)dword_10A75388 <= 0x5DC0 ) /*0x1021108d*/
{
dword_10A7538C = 2 * dword_10A75388; /*0x10211098*/
sub_10210DD0(a1: dword_10A75390); /*0x1021109d*/
}
}
byte_10A75367 &= ~4u; /*0x102110b2*/
sub_100DF850(); /*0x102110b8*/
sub_100DF850(); /*0x102110c8*/
sub_100DF850(); /*0x102110d1*/
sub_100DF850(); /*0x102110da*/
LOWORD(v2) = 3314; /*0x102110ed*/
BYTE2(v2) = byte_10A7536B | 0x81; /*0x102110f7*/
return sub_101CC8D0(a1: (int)&v2, a2: 3u); /*0x10211103*/
}
