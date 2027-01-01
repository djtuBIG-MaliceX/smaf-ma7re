// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A04C0
// address: 0x101a04c0
// end: 0x101a0526
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_101A04C0()
{
unsigned int v0; // esi
unsigned __int8 i; // bl

sub_10165050(); /*0x101a04c2*/
v0 = 0; /*0x101a04c7*/
for ( i = 0; i < 4u; ++i ) /*0x101a04c9*/
{
sub_100DF850(); /*0x101a04d5*/
v0 = (unsigned __int8)sub_1021E9D0(a1: 18) | (v0 << 8); /*0x101a04ea*/
}
sub_10165020(); /*0x101a04f1*/
if ( v0 != 0 ) /*0x101a04f8*/
return 1000 * (v0 / dword_10A1AA6C) + (1000 * (v0 % dword_10A1AA6C) + dword_10A1AA6C - 1) / dword_10A1AA6C; /*0x101a0523*/
else
return 0; /*0x101a04fb*/
}
