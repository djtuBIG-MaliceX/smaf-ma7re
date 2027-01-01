// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246CF0
// address: 0x10246cf0
// end: 0x10246d30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10246CF0@<eax>(int a1@<esi>)
{
char *v1; // edi
int result; // eax
int v3; // ecx
int v4; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v1 = *(char **)(a1 + 956); /*0x10246cf2*/
result = sub_1003AD60(a1: &v5, a2: v1); /*0x10246cfe*/
if ( result < 0 ) /*0x10246d05*/
return -16; /*0x10246d07*/
v3 = *(_DWORD *)(a1 + 960); /*0x10246d0f*/
if ( v3 > v5 ) /*0x10246d1b*/
{
v4 = v3 - v5; /*0x10246d1f*/
*(_DWORD *)(a1 + 956) = &v1[v5]; /*0x10246d21*/
*(_DWORD *)(a1 + 960) = v4; /*0x10246d27*/
}
return result; /*0x10246d0c*/
}
