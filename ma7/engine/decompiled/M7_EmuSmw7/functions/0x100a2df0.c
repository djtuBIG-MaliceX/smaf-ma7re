// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2DF0
// address: 0x100a2df0
// end: 0x100a2e30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A2DF0@<eax>(int a1@<esi>)
{
char *v1; // edi
int result; // eax
int v3; // ecx
int v4; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v1 = *(char **)(a1 + 956); /*0x100a2df2*/
result = sub_1003AD60(a1: &v5, a2: v1); /*0x100a2dfe*/
if ( result < 0 ) /*0x100a2e05*/
return -16; /*0x100a2e07*/
v3 = *(_DWORD *)(a1 + 960); /*0x100a2e0f*/
if ( v3 > v5 ) /*0x100a2e1b*/
{
v4 = v3 - v5; /*0x100a2e1f*/
*(_DWORD *)(a1 + 956) = &v1[v5]; /*0x100a2e21*/
*(_DWORD *)(a1 + 960) = v4; /*0x100a2e27*/
}
return result; /*0x100a2e0c*/
}
