// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027E520
// address: 0x1027e520
// end: 0x1027e596
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027E520(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x1027e550*/
word_10AB50CE[*a2] = (a1 << 10) / 127; /*0x1027e558*/
if ( v3 ) /*0x1027e560*/
word_10AB50CE[*a3] = word_10AB50CE[*a2]; /*0x1027e570*/
result = sub_10275200(a1: 1u, a2); /*0x1027e57b*/
if ( v3 ) /*0x1027e585*/
return sub_10275200(a1: 1u, a2: a3); /*0x1027e58a*/
return result; /*0x1027e592*/
}
