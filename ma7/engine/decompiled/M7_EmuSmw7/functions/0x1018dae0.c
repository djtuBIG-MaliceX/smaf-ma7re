// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018DAE0
// address: 0x1018dae0
// end: 0x1018db0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_1018DAE0(unsigned int a1, unsigned int a2, char a3)
{
int *result; // eax

result = (int *)a1; /*0x1018dae0*/
if ( a1 < 4 && a2 < 0x20 ) /*0x1018daf0*/
{
result = &dword_10A111D0[128 * a1 + 4 * a2]; /*0x1018dafa*/
if ( (result[3] & 0x20) == 0 ) /*0x1018db03*/
*((_BYTE *)result + 13) = a3; /*0x1018db09*/
}
return result; /*0x1018db0c*/
}
