// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10057050
// address: 0x10057050
// end: 0x100570a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10057050(unsigned int a1, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
int *v5; // esi

if ( a1 >= 4 || a2 >= 0x20 ) /*0x10057060*/
return -2; /*0x100570a3*/
v5 = &dword_107EB1B0[128 * a1 + 4 * a2]; /*0x10057070*/
if ( v5[2] == 0 ) /*0x10057077*/
return -1; /*0x10057079*/
*a3 = *((unsigned __int8 *)v5 + 12); /*0x10057086*/
*a4 = sub_10056CE0(a1: *v5); /*0x10057097*/
*a5 = *((unsigned __int8 *)v5 + 13); /*0x1005709d*/
return 0; /*0x1005707d*/
}
