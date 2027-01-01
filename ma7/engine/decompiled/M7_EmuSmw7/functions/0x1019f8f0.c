// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019F8F0
// address: 0x1019f8f0
// end: 0x1019f966
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019F8F0(__int16 a1)
{
int v1; // eax
int v3; // eax

v1 = -a1 >> 6; /*0x1019f900*/
if ( a1 >= 0 ) /*0x1019f909*/
return 0x10000; /*0x1019f90b*/
if ( a1 < -10000 ) /*0x1019f916*/
return 0; /*0x1019f918*/
if ( (_WORD)v1 != 0 ) /*0x1019f91e*/
v3 = (-(char)a1 & 0x3F) * word_107872BA[(__int16)v1] + (64 - (-(char)a1 & 0x3F)) * word_107872B8[(__int16)v1]; /*0x1019f95f*/
else
v3 = (-(char)a1 & 0x3F) * (word_107872BA[0] - 0x8000) + 0x200000; /*0x1019f932*/
return v3 >> 5; /*0x1019f910*/
}
