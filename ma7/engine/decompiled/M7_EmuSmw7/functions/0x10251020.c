// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251020
// address: 0x10251020
// end: 0x10251147
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10251020(int a1, int a2)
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

v2 = *(_DWORD **)(a1 + 4); /*0x1025102c*/
if ( *((_BYTE *)v2 + a2 + 8460) != 0 ) /*0x10251038*/
return 0; /*0x10251038*/
v3 = v2[779] - 3; /*0x10251044*/
if ( v2[779] == 3 ) /*0x10251049*/
{
v4 = v2[109]; /*0x10251083*/
v5 = v2[110]; /*0x10251089*/
LOBYTE(v13) = 6; /*0x1025108f*/
v14 = 1; /*0x10251094*/
}
else
{
v14 = 0; /*0x1025104e*/
if ( v3 != 2 ) /*0x10251056*/
{
v4 = v2[145]; /*0x10251058*/
v5 = v2[146]; /*0x1025105e*/
LOBYTE(v13) = 8; /*0x10251064*/
v10 = 35; /*0x10251069*/
goto LABEL_8; /*0x1025106e*/
}
v4 = v2[127]; /*0x10251070*/
v5 = v2[128]; /*0x10251076*/
LOBYTE(v13) = 7; /*0x1025107c*/
}
v10 = 3; /*0x1025109c*/
LABEL_8:
v6 = 0; /*0x102510a1*/
if ( v5 > 0xD ) /*0x102510a7*/
{
while ( 1 ) /*0x102510c6*/
{
v7 = sub_1024B340(a1: v5 - v6, a2: (_BYTE *)(v6 + v4), a3: v13, a4: &v12, a5: &v11); /*0x102510c6*/
if ( v7 == 0 ) /*0x102510d0*/
break; /*0x102510d0*/
v8 = v6 + v11; /*0x102510d9*/
v6 += v7; /*0x102510db*/
if ( v11 != 0 && v12 == v10 && v7 >= 0xB && *(_BYTE *)(v8 + v4) == (_BYTE)a2 ) /*0x102510f7*/
{
if ( sub_10231730(a1, a2, a3: v14, a4: v8 + v4 + 2, a5: v7 - v11 - 3) == 0 ) /*0x1025112f*/
*((_BYTE *)v2 + a2 + 8460) = 1; /*0x10251135*/
return 0; /*0x10251135*/
}
if ( v5 <= v6 + 13 ) /*0x102510fe*/
return 0; /*0x10251109*/
}
}
return 0; /*0x10251105*/
}
