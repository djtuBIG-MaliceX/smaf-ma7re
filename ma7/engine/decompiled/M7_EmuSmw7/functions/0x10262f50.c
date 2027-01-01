// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262F50
// address: 0x10262f50
// end: 0x10262fa9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10262F50(unsigned int a1, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
int *v5; // esi

if ( a1 >= 4 || a2 >= 0x20 ) /*0x10262f60*/
return -2; /*0x10262fa3*/
v5 = &dword_10AABCA8[128 * a1 + 4 * a2]; /*0x10262f70*/
if ( v5[2] == 0 ) /*0x10262f77*/
return -1; /*0x10262f79*/
*a3 = *((unsigned __int8 *)v5 + 12); /*0x10262f86*/
*a4 = sub_10262BE0(a1: *v5); /*0x10262f97*/
*a5 = *((unsigned __int8 *)v5 + 13); /*0x10262f9d*/
return 0; /*0x10262f7d*/
}
