// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FE180
// address: 0x101fe180
// end: 0x101fe1ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_101FE180(unsigned int a1, unsigned int a2, char a3)
{
int *result; // eax

result = (int *)a1; /*0x101fe180*/
if ( a1 < 4 && a2 < 0x20 ) /*0x101fe190*/
{
result = &dword_10A6BAF0[128 * a1 + 4 * a2]; /*0x101fe19a*/
if ( (result[3] & 0x20) == 0 ) /*0x101fe1a3*/
*((_BYTE *)result + 13) = a3; /*0x101fe1a9*/
}
return result; /*0x101fe1ac*/
}
