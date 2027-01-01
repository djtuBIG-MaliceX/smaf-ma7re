// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ADB70
// address: 0x100adb70
// end: 0x100adc60
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100ADB70@<eax>(int a1@<eax>)
{
int v2; // eax
char v3; // cl
char v4; // dl
unsigned int v5; // ebp
_DWORD *v6; // edx
_DWORD *result; // eax
unsigned int *v8; // ebx

v2 = *(_DWORD *)(a1 + 3072); /*0x100adb76*/
v3 = *(_BYTE *)(a1 + 3076); /*0x100adb7c*/
v4 = *(_BYTE *)(a1 + 3077); /*0x100adb82*/
*(_DWORD *)(a1 + 1012) = 0; /*0x100adb90*/
*(_DWORD *)(a1 + 3064) = v2; /*0x100adb96*/
*(_BYTE *)(a1 + 3068) = v3; /*0x100adb9c*/
*(_BYTE *)(a1 + 3069) = v4; /*0x100adba2*/
v5 = sub_100A83A0(a1); /*0x100adbad*/
if ( v5 < *(_DWORD *)(a1 + 3144) ) /*0x100adbb2*/
{
while ( *(_DWORD *)(a1 + 1008) > *(_DWORD *)(a1 + 1012) ) /*0x100adbcc*/
{
sub_100A8700(a1); /*0x100adbd0*/
v5 += sub_100A83A0(a1); /*0x100adbda*/
if ( v5 >= *(_DWORD *)(a1 + 3144) ) /*0x100adbdf*/
goto LABEL_4; /*0x100adbdf*/
}
v6 = *(_DWORD **)(a1 + 3104); /*0x100adc1e*/
if ( v6 != nullptr ) /*0x100adc23*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x100adc28*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x100adc2e*/
goto LABEL_8; /*0x100adc30*/
}
LABEL_4:
if ( *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x100adbed*/
{
v6 = *(_DWORD **)(a1 + 3104); /*0x100adbef*/
if ( v6 != nullptr ) /*0x100adbf4*/
*(_DWORD *)(a1 + 3104) = v6[8]; /*0x100adbf9*/
*v6 = *(_DWORD *)(a1 + 3144); /*0x100adbff*/
LABEL_8:
v6[1] = 255; /*0x100adc01*/
v6[6] = -1; /*0x100adc0a*/
result = sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v6); /*0x100adc11*/
*(_DWORD *)(a1 + 3140) = 0; /*0x100adc17*/
return result; /*0x100adc1d*/
}
v8 = *(unsigned int **)(a1 + 3104); /*0x100adc32*/
if ( v8 != nullptr ) /*0x100adc37*/
*(_DWORD *)(a1 + 3104) = v8[8]; /*0x100adc3c*/
*v8 = v5; /*0x100adc42*/
v8[7] = 5; /*0x100adc44*/
sub_100A8F00(a1, a2: v8); /*0x100adc4b*/
return sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v8); /*0x100adc16*/
}
