// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A7A0
// address: 0x1010a7a0
// end: 0x1010a906
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A7A0(int a1, int a2)
{
int result; // eax
int v3; // esi
char v4; // al
int v5; // eax
int v6; // eax
_BYTE *v7; // edx
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // cl

if ( a1 == 0 ) /*0x1010a7a6*/
return -2; /*0x1010a7ad*/
v3 = *(_DWORD *)(a1 + 4); /*0x1010a7af*/
if ( v3 == 0 ) /*0x1010a7b4*/
return -2; /*0x1010a7bc*/
if ( a2 == 0 ) /*0x1010a7c4*/
return -2; /*0x1010a7cd*/
if ( *(_BYTE *)v3 != 1 ) /*0x1010a7d1*/
return -1; /*0x1010a7da*/
v4 = *(_BYTE *)(v3 + 952); /*0x1010a7db*/
if ( v4 == 3 ) /*0x1010a7e3*/
return 0; /*0x1010a7e9*/
if ( v4 == 0 ) /*0x1010a7f0*/
{
v5 = funcs_1010A809[5 * *(unsigned __int8 *)(v3 + 2)](a1: v3 + 3, a2: 915); /*0x1010a809*/
if ( v5 <= 0 ) /*0x1010a815*/
{
*(_BYTE *)(v3 + 952) = (*(_DWORD *)(v3 + 932) == -1) + 1; /*0x1010a875*/
}
else
{
*(_DWORD *)(v3 + 956) = v3 + 3; /*0x1010a817*/
*(_DWORD *)(v3 + 960) = v5; /*0x1010a81d*/
v6 = sub_1010A0F0(a1: v3); /*0x1010a823*/
if ( v6 >= 0 ) /*0x1010a82a*/
{
v7 = *(_BYTE **)(v3 + 956); /*0x1010a841*/
v8 = v6 + *(_DWORD *)(v3 + 928); /*0x1010a847*/
*(_DWORD *)(v3 + 928) = v8; /*0x1010a849*/
if ( *v7 == 0x90 ) /*0x1010a852*/
{
v9 = *(_DWORD *)(v3 + 932); /*0x1010a854*/
if ( v9 != -1 && v9 > v8 ) /*0x1010a860*/
*(_DWORD *)(v3 + 932) = v8; /*0x1010a862*/
}
goto LABEL_21; /*0x1010a868*/
}
*(_DWORD *)(v3 + 932) = -1; /*0x1010a82c*/
*(_BYTE *)(v3 + 952) = 2; /*0x1010a832*/
}
*(_DWORD *)(v3 + 928) = -1; /*0x1010a87b*/
}
LABEL_21:
if ( *(_BYTE *)(v3 + 952) == 2 ) /*0x1010a889*/
{
sub_10171190(a1: 46, a2: *(unsigned __int8 *)(v3 + 1), a3: 0, a4: 0); /*0x1010a89c*/
*(_BYTE *)(v3 + 952) = 3; /*0x1010a8a6*/
return 1; /*0x1010a8ad*/
}
else if ( *(_DWORD *)(v3 + 932) > *(_DWORD *)(v3 + 928) ) /*0x1010a8c4*/
{
result = sub_1010A280(a1: v3); /*0x1010a8f1*/
if ( result == 1 ) /*0x1010a8f9*/
*(_BYTE *)(v3 + 952) = 0; /*0x1010a8fb*/
}
else
{
result = sub_1010A1A0(a1: v3); /*0x1010a8c7*/
v10 = *(_BYTE *)(v3 + 952); /*0x1010a8cc*/
*(_DWORD *)(v3 + 932) = -1; /*0x1010a8db*/
*(_BYTE *)(v3 + 952) = 2 * (v10 != 1) + 2; /*0x1010a8e7*/
}
return result; /*0x1010a7ad*/
}
