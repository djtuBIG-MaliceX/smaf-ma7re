// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DD40
// address: 0x1019dd40
// end: 0x1019dd86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019DD40(int *a1)
{
int *v1; // eax
int v2; // edx

if ( *a1 != 0 ) /*0x1019dd48*/
{
*a1 |= 0x80000000; /*0x1019dd50*/
v1 = (int *)a1[5]; /*0x1019dd52*/
v2 = *v1; /*0x1019dd55*/
*v1 = *a1; /*0x1019dd5c*/
v1[1] = a1[1]; /*0x1019dd61*/
v1[2] = a1[2]; /*0x1019dd67*/
v1[3] = a1[3]; /*0x1019dd6d*/
v1[4] = a1[4]; /*0x1019dd73*/
*(_DWORD *)a1[5] |= v2; /*0x1019dd79*/
*a1 = 0; /*0x1019dd7c*/
}
return 0; /*0x1019dd85*/
}
