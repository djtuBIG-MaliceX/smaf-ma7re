// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EB930
// address: 0x101eb930
// end: 0x101eba20
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101EB930@<eax>(int a1@<eax>)
{
int v2; // eax
char v3; // cl
char v4; // dl
unsigned int v5; // ebp
_DWORD *v6; // edx
_DWORD *result; // eax
unsigned int *v8; // ebx

v2 = *(_DWORD *)(a1 + 3072); /*0x101eb936*/
v3 = *(_BYTE *)(a1 + 3076); /*0x101eb93c*/
v4 = *(_BYTE *)(a1 + 3077); /*0x101eb942*/
*(_DWORD *)(a1 + 1012) = 0; /*0x101eb950*/
*(_DWORD *)(a1 + 3064) = v2; /*0x101eb956*/
*(_BYTE *)(a1 + 3068) = v3; /*0x101eb95c*/
*(_BYTE *)(a1 + 3069) = v4; /*0x101eb962*/
v5 = sub_101E61C0(a1); /*0x101eb96d*/
if ( v5 < *(_DWORD *)(a1 + 3144) ) /*0x101eb972*/
{
while ( *(_DWORD *)(a1 + 1008) > *(_DWORD *)(a1 + 1012) ) /*0x101eb98c*/
{
sub_101E64C0(a1); /*0x101eb990*/
v5 += sub_101E61C0(a1); /*0x101eb99a*/
if ( v5 >= *(_DWORD *)(a1 + 3144) ) /*0x101eb99f*/
goto LABEL_4; /*0x101eb99f*/
}
v6 = *(_DWORD **)(a1 + 3104); /*0x101eb9de*/
if ( v6 != nullptr ) /*0x101eb9e3*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x101eb9e8*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x101eb9ee*/
goto LABEL_8; /*0x101eb9f0*/
}
LABEL_4:
if ( *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x101eb9ad*/
{
v6 = *(_DWORD **)(a1 + 3104); /*0x101eb9af*/
if ( v6 != nullptr ) /*0x101eb9b4*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x101eb9b9*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x101eb9bf*/
LABEL_8:
v6[1] = 255; /*0x101eb9c1*/
v6[6] = -1; /*0x101eb9ca*/
result = sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v6); /*0x101eb9d1*/
*(_DWORD *)(a1 + 3140) = 0; /*0x101eb9d7*/
return result; /*0x101eb9dd*/
}
v8 = *(unsigned int **)(a1 + 3104); /*0x101eb9f2*/
if ( v8 != nullptr ) /*0x101eb9f7*/
*(_DWORD *)(a1 + 3104) = v8[8]; /*0x101eb9fc*/
*v8 = v5; /*0x101eba02*/
v8[7] = 5; /*0x101eba04*/
sub_101E6CC0(a1, a2: v8); /*0x101eba0b*/
return sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v8); /*0x101eb9d6*/
}
