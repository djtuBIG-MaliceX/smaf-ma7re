// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AC810
// address: 0x100ac810
// end: 0x100ac90c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AC810(int a1)
{
int v1; // edx
unsigned __int8 v2; // bl
unsigned __int8 v3; // cl
_DWORD *v4; // eax
int v5; // ebp
unsigned int v6; // edi
int v7; // esi
char v8; // al
unsigned __int8 v9; // cl
int v10; // eax
char v12; // [esp+13h] [ebp-Dh]
unsigned __int8 v13; // [esp+14h] [ebp-Ch]
int v14; // [esp+18h] [ebp-8h]
unsigned int v15; // [esp+1Ch] [ebp-4h]

v1 = a1; /*0x100ac813*/
v13 = 0; /*0x100ac81d*/
v2 = 0; /*0x100ac822*/
v3 = 0; /*0x100ac826*/
v14 = *(_DWORD *)(a1 + 4); /*0x100ac829*/
v12 = 0; /*0x100ac82d*/
do /*0x100ac8fc*/
{
v4 = (_DWORD *)(v14 + 72 * v3); /*0x100ac83b*/
if ( v4[15] != 0 ) /*0x100ac843*/
{
v5 = v4[19]; /*0x100ac849*/
if ( v5 != 0 ) /*0x100ac84e*/
{
v6 = v4[20]; /*0x100ac854*/
v7 = 0; /*0x100ac857*/
v15 = v6; /*0x100ac85c*/
if ( v6 >= 0x15 ) /*0x100ac860*/
{
do /*0x100ac8e9*/
{
if ( *(_BYTE *)(v7 + v5) == 0xFF /*0x100ac88e*/
&& *(_BYTE *)(v7 + v5 + 1) == 0xF0
&& (unsigned __int8)(v8 = *(_BYTE *)(v7 + v5 + 2)) > 0x11u
&& *(_BYTE *)(v7 + v5 + 3) == 67
&& (v9 = *(_BYTE *)(v7 + v5 + 4)) > 1u
&& v9 < 4u )
{
if ( v9 == 2 ) /*0x100ac894*/
{
v10 = sub_100AC350(a1: (_BYTE *)(v7 + v5 + 5), a2: v1, a3: v2, a4: v8); /*0x100ac89c*/
v6 = v15; /*0x100ac8a1*/
}
else
{
v10 = sub_100AC580(a1: v1, a2: v2, a3: (_BYTE *)(v7 + v5 + 5), a4: v8); /*0x100ac8b1*/
}
if ( v10 == 0 ) /*0x100ac8bb*/
v2 = ++v13; /*0x100ac8c1*/
if ( v13 >= 0x10u ) /*0x100ac8ca*/
return 0; /*0x100ac8ca*/
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x100ac8d1*/
v1 = a1; /*0x100ac8d5*/
}
else
{
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x100ac8e0*/
}
}
while ( v6 >= v7 + 21 ); /*0x100ac8e9*/
v3 = v12; /*0x100ac8ef*/
}
}
}
v12 = ++v3; /*0x100ac8f8*/
}
while ( v3 < 5u ); /*0x100ac8fc*/
return 0; /*0x100ac902*/
}
