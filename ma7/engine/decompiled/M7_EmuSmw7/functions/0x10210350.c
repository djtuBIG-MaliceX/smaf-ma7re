// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210350
// address: 0x10210350
// end: 0x102103c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210350(__int16 a1)
{
int v1; // eax
int v3; // eax

v1 = -a1 >> 6; /*0x10210360*/
if ( a1 >= 0 ) /*0x10210369*/
return 0x10000; /*0x1021036b*/
if ( a1 < -10000 ) /*0x10210376*/
return 0; /*0x10210378*/
if ( (_WORD)v1 != 0 ) /*0x1021037e*/
v3 = (-(char)a1 & 0x3F) * word_1078F592[(__int16)v1] + (64 - (-(char)a1 & 0x3F)) * word_1078F590[(__int16)v1]; /*0x102103bf*/
else
v3 = (-(char)a1 & 0x3F) * (word_1078F592[0] - 0x8000) + 0x200000; /*0x10210392*/
return v3 >> 5; /*0x10210370*/
}
