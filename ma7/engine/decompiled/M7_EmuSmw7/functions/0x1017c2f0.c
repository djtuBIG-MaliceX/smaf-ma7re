// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C2F0
// address: 0x1017c2f0
// end: 0x1017c3e0
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1017C2F0@<eax>(int a1@<eax>)
{
int v2; // eax
char v3; // cl
char v4; // dl
unsigned int v5; // ebp
_DWORD *v6; // edx
_DWORD *result; // eax
unsigned int *v8; // ebx

v2 = *(_DWORD *)(a1 + 3072); /*0x1017c2f6*/
v3 = *(_BYTE *)(a1 + 3076); /*0x1017c2fc*/
v4 = *(_BYTE *)(a1 + 3077); /*0x1017c302*/
*(_DWORD *)(a1 + 1012) = 0; /*0x1017c310*/
*(_DWORD *)(a1 + 3064) = v2; /*0x1017c316*/
*(_BYTE *)(a1 + 3068) = v3; /*0x1017c31c*/
*(_BYTE *)(a1 + 3069) = v4; /*0x1017c322*/
v5 = sub_10176AF0(a1); /*0x1017c32d*/
if ( v5 < *(_DWORD *)(a1 + 3144) ) /*0x1017c332*/
{
while ( *(_DWORD *)(a1 + 1008) > *(_DWORD *)(a1 + 1012) ) /*0x1017c34c*/
{
sub_10176DF0(a1); /*0x1017c350*/
v5 += sub_10176AF0(a1); /*0x1017c35a*/
if ( v5 >= *(_DWORD *)(a1 + 3144) ) /*0x1017c35f*/
goto LABEL_4; /*0x1017c35f*/
}
v6 = *(_DWORD **)(a1 + 3104); /*0x1017c39e*/
if ( v6 != nullptr ) /*0x1017c3a3*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x1017c3a8*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x1017c3ae*/
goto LABEL_8; /*0x1017c3b0*/
}
LABEL_4:
if ( *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x1017c36d*/
{
v6 = *(_DWORD **)(a1 + 3104); /*0x1017c36f*/
if ( v6 != nullptr ) /*0x1017c374*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x1017c379*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x1017c37f*/
LABEL_8:
v6[1] = 255; /*0x1017c381*/
v6[6] = -1; /*0x1017c38a*/
result = sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v6); /*0x1017c391*/
*(_DWORD *)(a1 + 3140) = 0; /*0x1017c397*/
return result; /*0x1017c39d*/
}
v8 = *(unsigned int **)(a1 + 3104); /*0x1017c3b2*/
if ( v8 != nullptr ) /*0x1017c3b7*/
*(_DWORD *)(a1 + 3104) = v8[8]; /*0x1017c3bc*/
*v8 = v5; /*0x1017c3c2*/
v8[7] = 5; /*0x1017c3c4*/
sub_101775F0(a1, a2: v8); /*0x1017c3cb*/
return sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v8); /*0x1017c396*/
}
