// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A0F0
// address: 0x1010a0f0
// end: 0x1010a130
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010A0F0@<eax>(int a1@<esi>)
{
char *v1; // edi
int result; // eax
int v3; // ecx
int v4; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v1 = *(char **)(a1 + 956); /*0x1010a0f2*/
result = sub_1003AD60(a1: &v5, a2: v1); /*0x1010a0fe*/
if ( result < 0 ) /*0x1010a105*/
return -16; /*0x1010a107*/
v3 = *(_DWORD *)(a1 + 960); /*0x1010a10f*/
if ( v3 > v5 ) /*0x1010a11b*/
{
v4 = v3 - v5; /*0x1010a11f*/
*(_DWORD *)(a1 + 956) = &v1[v5]; /*0x1010a121*/
*(_DWORD *)(a1 + 960) = v4; /*0x1010a127*/
}
return result; /*0x1010a10c*/
}
