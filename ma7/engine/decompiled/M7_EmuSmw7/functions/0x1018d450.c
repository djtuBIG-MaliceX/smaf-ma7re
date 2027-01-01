// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D450
// address: 0x1018d450
// end: 0x1018d4a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018D450(unsigned int a1, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
int *v5; // esi

if ( a1 >= 4 || a2 >= 0x20 ) /*0x1018d460*/
return -2; /*0x1018d4a3*/
v5 = &dword_10A111D0[128 * a1 + 4 * a2]; /*0x1018d470*/
if ( v5[2] == 0 ) /*0x1018d477*/
return -1; /*0x1018d479*/
*a3 = *((unsigned __int8 *)v5 + 12); /*0x1018d486*/
*a4 = sub_1018D0E0(a1: *v5); /*0x1018d497*/
*a5 = *((unsigned __int8 *)v5 + 13); /*0x1018d49d*/
return 0; /*0x1018d47d*/
}
