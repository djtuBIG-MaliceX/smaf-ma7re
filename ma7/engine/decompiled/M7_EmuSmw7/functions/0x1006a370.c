// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A370
// address: 0x1006a370
// end: 0x1006a3e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006A370(__int16 a1)
{
int v1; // eax
int v3; // eax

v1 = -a1 >> 6; /*0x1006a380*/
if ( a1 >= 0 ) /*0x1006a389*/
return 0x10000; /*0x1006a38b*/
if ( a1 < -10000 ) /*0x1006a396*/
return 0; /*0x1006a398*/
if ( (_WORD)v1 != 0 ) /*0x1006a39e*/
v3 = (-(char)a1 & 0x3F) * word_1076EA32[(__int16)v1] + (64 - (-(char)a1 & 0x3F)) * word_1076EA30[(__int16)v1]; /*0x1006a3df*/
else
v3 = (-(char)a1 & 0x3F) * (word_1076EA32[0] - 0x8000) + 0x200000; /*0x1006a3b2*/
return v3 >> 5; /*0x1006a390*/
}
