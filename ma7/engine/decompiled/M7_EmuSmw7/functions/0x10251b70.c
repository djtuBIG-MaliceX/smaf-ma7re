// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251B70
// address: 0x10251b70
// end: 0x10251c60
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10251B70@<eax>(int a1@<eax>)
{
int v2; // eax
char v3; // cl
char v4; // dl
unsigned int v5; // ebp
_DWORD *v6; // edx
_DWORD *result; // eax
unsigned int *v8; // ebx

v2 = *(_DWORD *)(a1 + 3072); /*0x10251b76*/
v3 = *(_BYTE *)(a1 + 3076); /*0x10251b7c*/
v4 = *(_BYTE *)(a1 + 3077); /*0x10251b82*/
*(_DWORD *)(a1 + 1012) = 0; /*0x10251b90*/
*(_DWORD *)(a1 + 3064) = v2; /*0x10251b96*/
*(_BYTE *)(a1 + 3068) = v3; /*0x10251b9c*/
*(_BYTE *)(a1 + 3069) = v4; /*0x10251ba2*/
v5 = sub_1024C330(a1); /*0x10251bad*/
if ( v5 < *(_DWORD *)(a1 + 3144) ) /*0x10251bb2*/
{
while ( *(_DWORD *)(a1 + 1008) > *(_DWORD *)(a1 + 1012) ) /*0x10251bcc*/
{
sub_1024C630(a1); /*0x10251bd0*/
v5 += sub_1024C330(a1); /*0x10251bda*/
if ( v5 >= *(_DWORD *)(a1 + 3144) ) /*0x10251bdf*/
goto LABEL_4; /*0x10251bdf*/
}
v6 = *(_DWORD **)(a1 + 3104); /*0x10251c1e*/
if ( v6 != nullptr ) /*0x10251c23*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x10251c28*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x10251c2e*/
goto LABEL_8; /*0x10251c30*/
}
LABEL_4:
if ( *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x10251bed*/
{
v6 = *(_DWORD **)(a1 + 3104); /*0x10251bef*/
if ( v6 != nullptr ) /*0x10251bf4*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x10251bf9*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x10251bff*/
LABEL_8:
v6[1] = 255; /*0x10251c01*/
v6[6] = -1; /*0x10251c0a*/
result = sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v6); /*0x10251c11*/
*(_DWORD *)(a1 + 3140) = 0; /*0x10251c17*/
return result; /*0x10251c1d*/
}
v8 = *(unsigned int **)(a1 + 3104); /*0x10251c32*/
if ( v8 != nullptr ) /*0x10251c37*/
*(_DWORD *)(a1 + 3104) = v8[8]; /*0x10251c3c*/
*v8 = v5; /*0x10251c42*/
v8[7] = 5; /*0x10251c44*/
sub_1024CE30(a1, a2: v8); /*0x10251c4b*/
return sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v8); /*0x10251c16*/
}
