// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BF480
// address: 0x100bf480
// end: 0x100bf4ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100BF480(unsigned int a1, unsigned int a2, char a3)
{
int *result; // eax

result = (int *)a1; /*0x100bf480*/
if ( a1 < 4 && a2 < 0x20 ) /*0x100bf490*/
{
result = &dword_10990D00[128 * a1 + 4 * a2]; /*0x100bf49a*/
if ( (result[3] & 0x20) == 0 ) /*0x100bf4a3*/
*((_BYTE *)result + 13) = a3; /*0x100bf4a9*/
}
return result; /*0x100bf4ac*/
}
