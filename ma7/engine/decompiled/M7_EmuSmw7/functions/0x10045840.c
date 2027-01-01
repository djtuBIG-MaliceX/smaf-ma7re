// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045840
// address: 0x10045840
// end: 0x10045930
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10045840@<eax>(int a1@<eax>)
{
int v2; // eax
char v3; // cl
char v4; // dl
unsigned int v5; // ebp
_DWORD *v6; // edx
_DWORD *result; // eax
unsigned int *v8; // ebx

v2 = *(_DWORD *)(a1 + 3072); /*0x10045846*/
v3 = *(_BYTE *)(a1 + 3076); /*0x1004584c*/
v4 = *(_BYTE *)(a1 + 3077); /*0x10045852*/
*(_DWORD *)(a1 + 1012) = 0; /*0x10045860*/
*(_DWORD *)(a1 + 3064) = v2; /*0x10045866*/
*(_BYTE *)(a1 + 3068) = v3; /*0x1004586c*/
*(_BYTE *)(a1 + 3069) = v4; /*0x10045872*/
v5 = sub_10040150(a1); /*0x1004587d*/
if ( v5 < *(_DWORD *)(a1 + 3144) ) /*0x10045882*/
{
while ( *(_DWORD *)(a1 + 1008) > *(_DWORD *)(a1 + 1012) ) /*0x1004589c*/
{
sub_10040450(a1); /*0x100458a0*/
v5 += sub_10040150(a1); /*0x100458aa*/
if ( v5 >= *(_DWORD *)(a1 + 3144) ) /*0x100458af*/
goto LABEL_4; /*0x100458af*/
}
v6 = *(_DWORD **)(a1 + 3104); /*0x100458ee*/
if ( v6 != nullptr ) /*0x100458f3*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x100458f8*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x100458fe*/
goto LABEL_8; /*0x10045900*/
}
LABEL_4:
if ( *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x100458bd*/
{
v6 = *(_DWORD **)(a1 + 3104); /*0x100458bf*/
if ( v6 != nullptr ) /*0x100458c4*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x100458c9*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x100458cf*/
LABEL_8:
v6[1] = 255; /*0x100458d1*/
v6[6] = -1; /*0x100458da*/
result = sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v6); /*0x100458e1*/
*(_DWORD *)(a1 + 3140) = 0; /*0x100458e7*/
return result; /*0x100458ed*/
}
v8 = *(unsigned int **)(a1 + 3104); /*0x10045902*/
if ( v8 != nullptr ) /*0x10045907*/
*(_DWORD *)(a1 + 3104) = v8[8]; /*0x1004590c*/
*v8 = v5; /*0x10045912*/
v8[7] = 5; /*0x10045914*/
sub_10040C50(a1, a2: v8); /*0x1004591b*/
return sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v8); /*0x100458e6*/
}
