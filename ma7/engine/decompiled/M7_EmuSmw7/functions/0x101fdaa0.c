// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FDAA0
// address: 0x101fdaa0
// end: 0x101fdaf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FDAA0(unsigned int a1, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
int *v5; // esi

if ( a1 >= 4 || a2 >= 0x20 ) /*0x101fdab0*/
return -2; /*0x101fdaf3*/
v5 = &dword_10A6BAF0[128 * a1 + 4 * a2]; /*0x101fdac0*/
if ( v5[2] == 0 ) /*0x101fdac7*/
return -1; /*0x101fdac9*/
*a3 = *((unsigned __int8 *)v5 + 12); /*0x101fdad6*/
*a4 = sub_101FD730(a1: *v5); /*0x101fdae7*/
*a5 = *((unsigned __int8 *)v5 + 13); /*0x101fdaed*/
return 0; /*0x101fdacd*/
}
