// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AD020
// address: 0x100ad020
// end: 0x100ad147
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AD020(int a1, int a2)
{
_DWORD *v2; // ebp
int v3; // eax
int v4; // edi
unsigned int v5; // ebx
int v6; // esi
unsigned int v7; // eax
int v8; // ecx
char v10; // [esp+5h] [ebp-Bh]
unsigned __int8 v11; // [esp+6h] [ebp-Ah] BYREF
char v12; // [esp+7h] [ebp-9h] BYREF
int v13; // [esp+8h] [ebp-8h]
int v14; // [esp+Ch] [ebp-4h]

v2 = *(_DWORD **)(a1 + 4); /*0x100ad02c*/
if ( *((_BYTE *)v2 + a2 + 8460) != 0 ) /*0x100ad038*/
return 0; /*0x100ad038*/
v3 = v2[779] - 3; /*0x100ad044*/
if ( v2[779] == 3 ) /*0x100ad049*/
{
v4 = v2[109]; /*0x100ad083*/
v5 = v2[110]; /*0x100ad089*/
LOBYTE(v13) = 6; /*0x100ad08f*/
v14 = 1; /*0x100ad094*/
}
else
{
v14 = 0; /*0x100ad04e*/
if ( v3 != 2 ) /*0x100ad056*/
{
v4 = v2[145]; /*0x100ad058*/
v5 = v2[146]; /*0x100ad05e*/
LOBYTE(v13) = 8; /*0x100ad064*/
v10 = 35; /*0x100ad069*/
goto LABEL_8; /*0x100ad06e*/
}
v4 = v2[127]; /*0x100ad070*/
v5 = v2[128]; /*0x100ad076*/
LOBYTE(v13) = 7; /*0x100ad07c*/
}
v10 = 3; /*0x100ad09c*/
LABEL_8:
v6 = 0; /*0x100ad0a1*/
if ( v5 > 0xD ) /*0x100ad0a7*/
{
while ( 1 ) /*0x100ad0c6*/
{
v7 = sub_100A7250(a1: v5 - v6, a2: (_BYTE *)(v6 + v4), a3: v13, a4: &v12, a5: &v11); /*0x100ad0c6*/
if ( v7 == 0 ) /*0x100ad0d0*/
break; /*0x100ad0d0*/
v8 = v6 + v11; /*0x100ad0d9*/
v6 += v7; /*0x100ad0db*/
if ( v11 != 0 && v12 == v10 && v7 >= 0xB && *(_BYTE *)(v8 + v4) == (_BYTE)a2 ) /*0x100ad0f7*/
{
if ( sub_1008BC20(a1, a2, a3: v14, a4: v8 + v4 + 2, a5: v7 - v11 - 3) == 0 ) /*0x100ad12f*/
*((_BYTE *)v2 + a2 + 8460) = 1; /*0x100ad135*/
return 0; /*0x100ad135*/
}
if ( v5 <= v6 + 13 ) /*0x100ad0fe*/
return 0; /*0x100ad109*/
}
}
return 0; /*0x100ad105*/
}
