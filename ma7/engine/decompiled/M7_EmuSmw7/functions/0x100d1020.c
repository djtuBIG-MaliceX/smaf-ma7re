// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1020
// address: 0x100d1020
// end: 0x100d1096
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1020(__int16 a1)
{
int v1; // eax
int v3; // eax

v1 = -a1 >> 6; /*0x100d1030*/
if ( a1 >= 0 ) /*0x100d1039*/
return 0x10000; /*0x100d103b*/
if ( a1 < -10000 ) /*0x100d1046*/
return 0; /*0x100d1048*/
if ( (_WORD)v1 != 0 ) /*0x100d104e*/
v3 = (-(char)a1 & 0x3F) * word_10776D0A[(__int16)v1] + (64 - (-(char)a1 & 0x3F)) * word_10776D08[(__int16)v1]; /*0x100d108f*/
else
v3 = (-(char)a1 & 0x3F) * (word_10776D0A[0] - 0x8000) + 0x200000; /*0x100d1062*/
return v3 >> 5; /*0x100d1040*/
}
