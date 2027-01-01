// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171150
// address: 0x10171150
// end: 0x10171190
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171150@<eax>(int a1@<esi>)
{
char *v1; // edi
int result; // eax
int v3; // ecx
int v4; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v1 = *(char **)(a1 + 956); /*0x10171152*/
result = sub_1003AD60(a1: &v5, a2: v1); /*0x1017115e*/
if ( result < 0 ) /*0x10171165*/
return -16; /*0x10171167*/
v3 = *(_DWORD *)(a1 + 960); /*0x1017116f*/
if ( v3 > v5 ) /*0x1017117b*/
{
v4 = v3 - v5; /*0x1017117f*/
*(_DWORD *)(a1 + 956) = &v1[v5]; /*0x10171181*/
*(_DWORD *)(a1 + 960) = v4; /*0x10171187*/
}
return result; /*0x1017116c*/
}
