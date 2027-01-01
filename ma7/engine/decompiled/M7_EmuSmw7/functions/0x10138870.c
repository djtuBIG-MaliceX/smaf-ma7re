// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138870
// address: 0x10138870
// end: 0x101388e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10138870(__int16 a1)
{
int v1; // eax
int v3; // eax

v1 = -a1 >> 6; /*0x10138880*/
if ( a1 >= 0 ) /*0x10138889*/
return 0x10000; /*0x1013888b*/
if ( a1 < -10000 ) /*0x10138896*/
return 0; /*0x10138898*/
if ( (_WORD)v1 != 0 ) /*0x1013889e*/
v3 = (-(char)a1 & 0x3F) * word_1077EFE2[(__int16)v1] + (64 - (-(char)a1 & 0x3F)) * word_1077EFE0[(__int16)v1]; /*0x101388df*/
else
v3 = (-(char)a1 & 0x3F) * (word_1077EFE2[0] - 0x8000) + 0x200000; /*0x101388b2*/
return v3 >> 5; /*0x10138890*/
}
