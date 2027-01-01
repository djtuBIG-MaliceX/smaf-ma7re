// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A5F0
// address: 0x1010a5f0
// end: 0x1010a6a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010A5F0@<eax>(unsigned int *a1@<esi>, int a2, int a3)
{
int result; // eax
int v4; // esi

if ( a2 == 0 ) /*0x1010a5f9*/
return -2; /*0x1010a5fb*/
v4 = *(_DWORD *)(a2 + 4); /*0x1010a603*/
if ( v4 == 0 || a3 != 0 ) /*0x1010a616*/
return -2; /*0x1010a60b*/
if ( *(_BYTE *)v4 != 1 ) /*0x1010a61b*/
return -1; /*0x1010a61e*/
((void (__cdecl *)(unsigned int *))funcs_1010A530[5 * *(unsigned __int8 *)(v4 + 2)])(a1); /*0x1010a62c*/
result = (*(&funcs_1010A63C + 5 * *(unsigned __int8 *)(v4 + 2)))(a1: 20); /*0x1010a63c*/
if ( result == 0 ) /*0x1010a648*/
{
if ( (int)funcs_1010A660[5 * *(unsigned __int8 *)(v4 + 2)](a1: *(_DWORD *)(v4 + 944), a2: *(_DWORD *)(v4 + 948)) >= 0 ) /*0x1010a66c*/
{
*(_BYTE *)(v4 + 952) = 0; /*0x1010a676*/
*(_DWORD *)(v4 + 956) = 0; /*0x1010a67c*/
*(_DWORD *)(v4 + 960) = 0; /*0x1010a682*/
*(_DWORD *)(v4 + 920) = 0; /*0x1010a688*/
*(_DWORD *)(v4 + 924) = 0; /*0x1010a68e*/
*(_DWORD *)(v4 + 928) = 0; /*0x1010a694*/
*(_DWORD *)(v4 + 932) = -1; /*0x1010a69a*/
return 0; /*0x1010a6a4*/
}
else
{
return -16; /*0x1010a66f*/
}
}
return result; /*0x1010a600*/
}
