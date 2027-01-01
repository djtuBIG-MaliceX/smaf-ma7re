// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1BE0
// address: 0x100d1be0
// end: 0x100d1c46
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_100D1BE0()
{
unsigned int v0; // esi
unsigned __int8 v1; // bl

sub_10096BD0(); /*0x100d1be2*/
v0 = 0; /*0x100d1be7*/
v1 = 0; /*0x100d1be9*/
do /*0x100d1c0f*/
{
sub_100DF850(a1: 17, a2: ++v1); /*0x100d1bf5*/
v0 = (unsigned __int8)sub_1021E9D0(a1: 18) | (v0 << 8); /*0x100d1c0a*/
}
while ( v1 < 4u ); /*0x100d1c0f*/
sub_10096BA0(); /*0x100d1c11*/
if ( v0 != 0 ) /*0x100d1c18*/
return 1000 * (v0 / dword_1099A59C) + (1000 * (v0 % dword_1099A59C) + dword_1099A59C - 1) / dword_1099A59C; /*0x100d1c43*/
else
return 0; /*0x100d1c1b*/
}
