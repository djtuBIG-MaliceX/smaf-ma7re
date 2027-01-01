// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D420
// address: 0x1018d420
// end: 0x1018d448
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_1018D420(unsigned int a1, unsigned int a2)
{
int *result; // eax

result = (int *)a1; /*0x1018d420*/
if ( a1 < 4 && a2 < 0x20 ) /*0x1018d430*/
{
result = &dword_10A111D0[128 * a1 + 4 * a2]; /*0x1018d43a*/
result[2] = 0; /*0x1018d441*/
*((_BYTE *)result + 14) = 0; /*0x1018d444*/
}
return result; /*0x1018d447*/
}
