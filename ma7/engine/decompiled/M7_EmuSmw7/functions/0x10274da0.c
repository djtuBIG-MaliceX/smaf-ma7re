// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274DA0
// address: 0x10274da0
// end: 0x10274e16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10274DA0(__int16 a1)
{
int v1; // eax
int v3; // eax

v1 = -a1 >> 6; /*0x10274db0*/
if ( a1 >= 0 ) /*0x10274db9*/
return 0x10000; /*0x10274dbb*/
if ( a1 < -10000 ) /*0x10274dc6*/
return 0; /*0x10274dc8*/
if ( (_WORD)v1 != 0 ) /*0x10274dce*/
v3 = (-(char)a1 & 0x3F) * word_10797862[(__int16)v1] + (64 - (-(char)a1 & 0x3F)) * word_10797860[(__int16)v1]; /*0x10274e0f*/
else
v3 = (-(char)a1 & 0x3F) * (word_10797862[0] - 0x8000) + 0x200000; /*0x10274de2*/
return v3 >> 5; /*0x10274dc0*/
}
