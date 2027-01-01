// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115050
// address: 0x10115050
// end: 0x10115140
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10115050@<eax>(int a1@<eax>)
{
int v2; // eax
char v3; // cl
char v4; // dl
unsigned int v5; // ebp
_DWORD *v6; // edx
_DWORD *result; // eax
unsigned int *v8; // ebx

v2 = *(_DWORD *)(a1 + 3072); /*0x10115056*/
v3 = *(_BYTE *)(a1 + 3076); /*0x1011505c*/
v4 = *(_BYTE *)(a1 + 3077); /*0x10115062*/
*(_DWORD *)(a1 + 1012) = 0; /*0x10115070*/
*(_DWORD *)(a1 + 3064) = v2; /*0x10115076*/
*(_BYTE *)(a1 + 3068) = v3; /*0x1011507c*/
*(_BYTE *)(a1 + 3069) = v4; /*0x10115082*/
v5 = sub_1010F880(a1); /*0x1011508d*/
if ( v5 < *(_DWORD *)(a1 + 3144) ) /*0x10115092*/
{
while ( *(_DWORD *)(a1 + 1008) > *(_DWORD *)(a1 + 1012) ) /*0x101150ac*/
{
sub_1010FBE0(a1); /*0x101150b0*/
v5 += sub_1010F880(a1); /*0x101150ba*/
if ( v5 >= *(_DWORD *)(a1 + 3144) ) /*0x101150bf*/
goto LABEL_4; /*0x101150bf*/
}
v6 = *(_DWORD **)(a1 + 3104); /*0x101150fe*/
if ( v6 != nullptr ) /*0x10115103*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x10115108*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x1011510e*/
goto LABEL_8; /*0x10115110*/
}
LABEL_4:
if ( *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x101150cd*/
{
v6 = *(_DWORD **)(a1 + 3104); /*0x101150cf*/
if ( v6 != nullptr ) /*0x101150d4*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x101150d9*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x101150df*/
LABEL_8:
v6[1] = 255; /*0x101150e1*/
v6[6] = -1; /*0x101150ea*/
result = sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v6); /*0x101150f1*/
*(_DWORD *)(a1 + 3140) = 0; /*0x101150f7*/
return result; /*0x101150fd*/
}
v8 = *(unsigned int **)(a1 + 3104); /*0x10115112*/
if ( v8 != nullptr ) /*0x10115117*/
*(_DWORD *)(a1 + 3104) = v8[8]; /*0x1011511c*/
*v8 = v5; /*0x10115122*/
v8[7] = 5; /*0x10115124*/
sub_101103E0(a1, a2: v8); /*0x1011512b*/
return sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v8); /*0x101150f6*/
}
