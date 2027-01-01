// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126150
// address: 0x10126150
// end: 0x101261a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10126150(unsigned int a1, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
int *v5; // esi

if ( a1 >= 4 || a2 >= 0x20 ) /*0x10126160*/
return -2; /*0x101261a3*/
v5 = &dword_109D0F68[128 * a1 + 4 * a2]; /*0x10126170*/
if ( v5[2] == 0 ) /*0x10126177*/
return -1; /*0x10126179*/
*a3 = *((unsigned __int8 *)v5 + 12); /*0x10126186*/
*a4 = sub_10125DE0(a1: *v5); /*0x10126197*/
*a5 = *((unsigned __int8 *)v5 + 13); /*0x1012619d*/
return 0; /*0x1012617d*/
}
