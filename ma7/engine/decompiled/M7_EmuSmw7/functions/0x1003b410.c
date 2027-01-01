// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B410
// address: 0x1003b410
// end: 0x1003b576
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B410(int a1, int a2)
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

if ( a1 == 0 ) /*0x1003b416*/
return -2; /*0x1003b41d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1003b41f*/
if ( v3 == 0 ) /*0x1003b424*/
return -2; /*0x1003b42c*/
if ( a2 == 0 ) /*0x1003b434*/
return -2; /*0x1003b43d*/
if ( *(_BYTE *)v3 != 1 ) /*0x1003b441*/
return -1; /*0x1003b44a*/
v4 = *(_BYTE *)(v3 + 952); /*0x1003b44b*/
if ( v4 == 3 ) /*0x1003b453*/
return 0; /*0x1003b459*/
if ( v4 == 0 ) /*0x1003b460*/
{
v5 = funcs_1003B479[5 * *(unsigned __int8 *)(v3 + 2)](a1: v3 + 3, a2: 915); /*0x1003b479*/
if ( v5 <= 0 ) /*0x1003b485*/
{
*(_BYTE *)(v3 + 952) = (*(_DWORD *)(v3 + 932) == -1) + 1; /*0x1003b4e5*/
}
else
{
*(_DWORD *)(v3 + 956) = v3 + 3; /*0x1003b487*/
*(_DWORD *)(v3 + 960) = v5; /*0x1003b48d*/
v6 = sub_1003ADE0(a1: v3); /*0x1003b493*/
if ( v6 >= 0 ) /*0x1003b49a*/
{
v7 = *(_BYTE **)(v3 + 956); /*0x1003b4b1*/
v8 = v6 + *(_DWORD *)(v3 + 928); /*0x1003b4b7*/
*(_DWORD *)(v3 + 928) = v8; /*0x1003b4b9*/
if ( *v7 == 0x90 ) /*0x1003b4c2*/
{
v9 = *(_DWORD *)(v3 + 932); /*0x1003b4c4*/
if ( v9 != -1 && v9 > v8 ) /*0x1003b4d0*/
*(_DWORD *)(v3 + 932) = v8; /*0x1003b4d2*/
}
goto LABEL_21; /*0x1003b4d8*/
}
*(_DWORD *)(v3 + 932) = -1; /*0x1003b49c*/
*(_BYTE *)(v3 + 952) = 2; /*0x1003b4a2*/
}
*(_DWORD *)(v3 + 928) = -1; /*0x1003b4eb*/
}
LABEL_21:
if ( *(_BYTE *)(v3 + 952) == 2 ) /*0x1003b4f9*/
{
sub_10171190(a1: 46, a2: *(unsigned __int8 *)(v3 + 1), a3: 0, a4: 0); /*0x1003b50c*/
*(_BYTE *)(v3 + 952) = 3; /*0x1003b516*/
return 1; /*0x1003b51d*/
}
else if ( *(_DWORD *)(v3 + 932) > *(_DWORD *)(v3 + 928) ) /*0x1003b534*/
{
result = sub_1003AF70(a1: v3); /*0x1003b561*/
if ( result == 1 ) /*0x1003b569*/
*(_BYTE *)(v3 + 952) = 0; /*0x1003b56b*/
}
else
{
result = sub_1003AE90(a1: v3); /*0x1003b537*/
v10 = *(_BYTE *)(v3 + 952); /*0x1003b53c*/
*(_DWORD *)(v3 + 932) = -1; /*0x1003b54b*/
*(_BYTE *)(v3 + 952) = 2 * (v10 != 1) + 2; /*0x1003b557*/
}
return result; /*0x1003b41d*/
}
