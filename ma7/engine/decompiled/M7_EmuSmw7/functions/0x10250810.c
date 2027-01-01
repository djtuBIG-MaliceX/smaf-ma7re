// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10250810
// address: 0x10250810
// end: 0x1025090c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10250810(int a1)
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

v1 = a1; /*0x10250813*/
v13 = 0; /*0x1025081d*/
v2 = 0; /*0x10250822*/
v3 = 0; /*0x10250826*/
v14 = *(_DWORD *)(a1 + 4); /*0x10250829*/
v12 = 0; /*0x1025082d*/
do /*0x102508fc*/
{
v4 = (_DWORD *)(v14 + 72 * v3); /*0x1025083b*/
if ( v4[15] != 0 ) /*0x10250843*/
{
v5 = v4[19]; /*0x10250849*/
if ( v5 != 0 ) /*0x1025084e*/
{
v6 = v4[20]; /*0x10250854*/
v7 = 0; /*0x10250857*/
v15 = v6; /*0x1025085c*/
if ( v6 >= 0x15 ) /*0x10250860*/
{
do /*0x102508e9*/
{
if ( *(_BYTE *)(v7 + v5) == 0xFF /*0x1025088e*/
&& *(_BYTE *)(v7 + v5 + 1) == 0xF0
&& (unsigned __int8)(v8 = *(_BYTE *)(v7 + v5 + 2)) > 0x11u
&& *(_BYTE *)(v7 + v5 + 3) == 67
&& (v9 = *(_BYTE *)(v7 + v5 + 4)) > 1u
&& v9 < 4u )
{
if ( v9 == 2 ) /*0x10250894*/
{
v10 = sub_10250350(a1: (_BYTE *)(v7 + v5 + 5), a2: v1, a3: v2, a4: v8); /*0x1025089c*/
v6 = v15; /*0x102508a1*/
}
else
{
v10 = sub_10250580(a1: v1, a2: v2, a3: (_BYTE *)(v7 + v5 + 5), a4: v8); /*0x102508b1*/
}
if ( v10 == 0 ) /*0x102508bb*/
v2 = ++v13; /*0x102508c1*/
if ( v13 >= 0x10u ) /*0x102508ca*/
return 0; /*0x102508ca*/
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x102508d1*/
v1 = a1; /*0x102508d5*/
}
else
{
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x102508e0*/
}
}
while ( v6 >= v7 + 21 ); /*0x102508e9*/
v3 = v12; /*0x102508ef*/
}
}
}
v12 = ++v3; /*0x102508f8*/
}
while ( v3 < 5u ); /*0x102508fc*/
return 0; /*0x10250902*/
}
