// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171820
// address: 0x10171820
// end: 0x10171986
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171820(int a1, _DWORD *a2)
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

if ( a1 == 0 ) /*0x10171826*/
return -2; /*0x1017182d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1017182f*/
if ( v3 == 0 ) /*0x10171834*/
return -2; /*0x1017183c*/
if ( a2 == nullptr ) /*0x10171844*/
return -2; /*0x1017184d*/
if ( *(_BYTE *)v3 != 1 ) /*0x10171851*/
return -1; /*0x1017185a*/
v4 = *(_BYTE *)(v3 + 952); /*0x1017185b*/
if ( v4 == 3 ) /*0x10171863*/
return 0; /*0x10171869*/
if ( v4 == 0 ) /*0x10171870*/
{
v5 = funcs_10171889[5 * *(unsigned __int8 *)(v3 + 2)](a1: v3 + 3, a2: 915); /*0x10171889*/
if ( v5 <= 0 ) /*0x10171895*/
{
*(_BYTE *)(v3 + 952) = (*(_DWORD *)(v3 + 932) == -1) + 1; /*0x101718f5*/
}
else
{
*(_DWORD *)(v3 + 956) = v3 + 3; /*0x10171897*/
*(_DWORD *)(v3 + 960) = v5; /*0x1017189d*/
v6 = sub_10171150(a1: v3); /*0x101718a3*/
if ( v6 >= 0 ) /*0x101718aa*/
{
v7 = *(_BYTE **)(v3 + 956); /*0x101718c1*/
v8 = v6 + *(_DWORD *)(v3 + 928); /*0x101718c7*/
*(_DWORD *)(v3 + 928) = v8; /*0x101718c9*/
if ( *v7 == 0x90 ) /*0x101718d2*/
{
v9 = *(_DWORD *)(v3 + 932); /*0x101718d4*/
if ( v9 != -1 && v9 > v8 ) /*0x101718e0*/
*(_DWORD *)(v3 + 932) = v8; /*0x101718e2*/
}
goto LABEL_21; /*0x101718e8*/
}
*(_DWORD *)(v3 + 932) = -1; /*0x101718ac*/
*(_BYTE *)(v3 + 952) = 2; /*0x101718b2*/
}
*(_DWORD *)(v3 + 928) = -1; /*0x101718fb*/
}
LABEL_21:
if ( *(_BYTE *)(v3 + 952) == 2 ) /*0x10171909*/
{
sub_10171190(result: (_DWORD *)v3, a2, a3: 0, a4: 46, a5: *(unsigned __int8 *)(v3 + 1), a6: 0, a7: 0); /*0x1017191c*/
*(_BYTE *)(v3 + 952) = 3; /*0x10171926*/
return 1; /*0x1017192d*/
}
else if ( *(_DWORD *)(v3 + 932) > *(_DWORD *)(v3 + 928) ) /*0x10171944*/
{
result = sub_10171350(a1: v3, a2); /*0x10171971*/
if ( result == 1 ) /*0x10171979*/
*(_BYTE *)(v3 + 952) = 0; /*0x1017197b*/
}
else
{
result = sub_10171270(a1: v3, a2); /*0x10171947*/
v10 = *(_BYTE *)(v3 + 952); /*0x1017194c*/
*(_DWORD *)(v3 + 932) = -1; /*0x1017195b*/
*(_BYTE *)(v3 + 952) = 2 * (v10 != 1) + 2; /*0x10171967*/
}
return result; /*0x1017182d*/
}
