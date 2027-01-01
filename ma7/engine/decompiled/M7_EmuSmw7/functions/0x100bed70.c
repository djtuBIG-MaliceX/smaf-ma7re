// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BED70
// address: 0x100bed70
// end: 0x100bed98
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100BED70(unsigned int a1, unsigned int a2)
{
int *result; // eax

result = (int *)a1; /*0x100bed70*/
if ( a1 < 4 && a2 < 0x20 ) /*0x100bed80*/
{
result = &dword_10990D00[128 * a1 + 4 * a2]; /*0x100bed8a*/
result[2] = 0; /*0x100bed91*/
*((_BYTE *)result + 14) = 0; /*0x100bed94*/
}
return result; /*0x100bed97*/
}
