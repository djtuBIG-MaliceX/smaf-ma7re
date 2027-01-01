// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0E50
// address: 0x101e0e50
// end: 0x101e0e90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E0E50@<eax>(int a1@<esi>)
{
char *v1; // edi
int result; // eax
int v3; // ecx
int v4; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v1 = *(char **)(a1 + 956); /*0x101e0e52*/
result = sub_1003AD60(a1: &v5, a2: v1); /*0x101e0e5e*/
if ( result < 0 ) /*0x101e0e65*/
return -16; /*0x101e0e67*/
v3 = *(_DWORD *)(a1 + 960); /*0x101e0e6f*/
if ( v3 > v5 ) /*0x101e0e7b*/
{
v4 = v3 - v5; /*0x101e0e7f*/
*(_DWORD *)(a1 + 956) = &v1[v5]; /*0x101e0e81*/
*(_DWORD *)(a1 + 960) = v4; /*0x101e0e87*/
}
return result; /*0x101e0e6c*/
}
