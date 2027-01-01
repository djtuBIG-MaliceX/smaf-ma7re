// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_find_block
// address: 0x1003d161
// end: 0x1003d18c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl __sbh_find_block(int a1)
{
char *result; // eax

for ( result = (char *)dword_10239E7C; result < (char *)dword_10239E7C + 20 * dword_10239E78; result += 20 ) /*0x1003d169*/
{
if ( (unsigned int)(a1 - *((_DWORD *)result + 3)) < 0x100000 ) /*0x1003d180*/
return result; /*0x1003d180*/
}
return nullptr; /*0x1003d18b*/
}
