// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003ADE0
// address: 0x1003ade0
// end: 0x1003ae20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003ADE0@<eax>(int a1@<esi>)
{
char *v1; // edi
int result; // eax
int v3; // ecx
int v4; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v1 = *(char **)(a1 + 956); /*0x1003ade2*/
result = sub_1003AD60(a1: &v5, a2: v1); /*0x1003adee*/
if ( result < 0 ) /*0x1003adf5*/
return -16; /*0x1003adf7*/
v3 = *(_DWORD *)(a1 + 960); /*0x1003adff*/
if ( v3 > v5 ) /*0x1003ae0b*/
{
v4 = v3 - v5; /*0x1003ae0f*/
*(_DWORD *)(a1 + 956) = &v1[v5]; /*0x1003ae11*/
*(_DWORD *)(a1 + 960) = v4; /*0x1003ae17*/
}
return result; /*0x1003adfc*/
}
