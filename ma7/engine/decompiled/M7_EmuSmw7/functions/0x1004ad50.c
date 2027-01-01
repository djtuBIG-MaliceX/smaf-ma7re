// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AD50
// address: 0x1004ad50
// end: 0x1004adf0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004AD50(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // edi
int v4; // esi
unsigned int v5; // ebx
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x1004ad56*/
return -2; /*0x1004ad5d*/
v3 = *(_DWORD **)(a1 + 4); /*0x1004ad5f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x1004ad73*/
return -2; /*0x1004ad6c*/
*v3 = 0; /*0x1004ad76*/
v4 = *a2 & 1; /*0x1004ad7e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x1004ad91*/
return -2; /*0x1004ad9a*/
v5 = a2[3]; /*0x1004ad9c*/
v6 = a2[2]; /*0x1004ada0*/
result = sub_1004A7C0(a1: v5, a2: v4, a3: v6); /*0x1004ada9*/
if ( result >= 0 ) /*0x1004adb0*/
{
if ( v4 != 1 ) /*0x1004adb5*/
goto LABEL_16; /*0x1004adb5*/
sub_1004AAE0(a1: v6, a2: v5, a3: v3); /*0x1004adbb*/
v7 = v3[10]; /*0x1004adc0*/
if ( v7 < 0x14 ) /*0x1004adc6*/
return -22; /*0x1004add1*/
if ( v7 > 0x7FFFFFF ) /*0x1004add7*/
{
return -23; /*0x1004addc*/
}
else
{
LABEL_16:
*v3 = 1; /*0x1004ade3*/
return 0; /*0x1004ade9*/
}
}
return result; /*0x1004ad5d*/
}
