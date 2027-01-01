// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0800
// address: 0x101a0800
// end: 0x101a08a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101A0800(int a1)
{
int v2; // [esp+0h] [ebp-4h] BYREF

v2 = a1; /*0x101a0800*/
if ( byte_10A1AA4A == 1 ) /*0x101a0808*/
{
sub_100DF850(); /*0x101a080e*/
if ( (sub_1021E9D0(a1: 18) & 0xE) == 4 && (unsigned int)dword_10A1AA68 <= 0x5DC0 ) /*0x101a082d*/
{
dword_10A1AA6C = 2 * dword_10A1AA68; /*0x101a0838*/
sub_101A0570(a1: dword_10A1AA70); /*0x101a083d*/
}
}
byte_10A1AA47 &= ~4u; /*0x101a0852*/
sub_100DF850(); /*0x101a0858*/
sub_100DF850(); /*0x101a0868*/
sub_100DF850(); /*0x101a0871*/
sub_100DF850(); /*0x101a087a*/
LOWORD(v2) = 3314; /*0x101a088d*/
BYTE2(v2) = byte_10A1AA4B | 0x81; /*0x101a0897*/
return sub_10165180(a1: (int)&v2, a2: 3u); /*0x101a08a3*/
}
