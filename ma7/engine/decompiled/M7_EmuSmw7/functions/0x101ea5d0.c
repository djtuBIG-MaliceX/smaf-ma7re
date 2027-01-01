// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EA5D0
// address: 0x101ea5d0
// end: 0x101ea6cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EA5D0(int a1)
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

v1 = a1; /*0x101ea5d3*/
v13 = 0; /*0x101ea5dd*/
v2 = 0; /*0x101ea5e2*/
v3 = 0; /*0x101ea5e6*/
v14 = *(_DWORD *)(a1 + 4); /*0x101ea5e9*/
v12 = 0; /*0x101ea5ed*/
do /*0x101ea6bc*/
{
v4 = (_DWORD *)(v14 + 72 * v3); /*0x101ea5fb*/
if ( v4[15] != 0 ) /*0x101ea603*/
{
v5 = v4[19]; /*0x101ea609*/
if ( v5 != 0 ) /*0x101ea60e*/
{
v6 = v4[20]; /*0x101ea614*/
v7 = 0; /*0x101ea617*/
v15 = v6; /*0x101ea61c*/
if ( v6 >= 0x15 ) /*0x101ea620*/
{
do /*0x101ea6a9*/
{
if ( *(_BYTE *)(v7 + v5) == 0xFF /*0x101ea64e*/
&& *(_BYTE *)(v7 + v5 + 1) == 0xF0
&& (unsigned __int8)(v8 = *(_BYTE *)(v7 + v5 + 2)) > 0x11u
&& *(_BYTE *)(v7 + v5 + 3) == 67
&& (v9 = *(_BYTE *)(v7 + v5 + 4)) > 1u
&& v9 < 4u )
{
if ( v9 == 2 ) /*0x101ea654*/
{
v10 = sub_101EA110(a1: (_BYTE *)(v7 + v5 + 5), a2: v1, a3: v2, a4: v8); /*0x101ea65c*/
v6 = v15; /*0x101ea661*/
}
else
{
v10 = sub_101EA340(a1: v1, a2: v2, a3: (_BYTE *)(v7 + v5 + 5), a4: v8); /*0x101ea671*/
}
if ( v10 == 0 ) /*0x101ea67b*/
v2 = ++v13; /*0x101ea681*/
if ( v13 >= 0x10u ) /*0x101ea68a*/
return 0; /*0x101ea68a*/
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x101ea691*/
v1 = a1; /*0x101ea695*/
}
else
{
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x101ea6a0*/
}
}
while ( v6 >= v7 + 21 ); /*0x101ea6a9*/
v3 = v12; /*0x101ea6af*/
}
}
}
v12 = ++v3; /*0x101ea6b8*/
}
while ( v3 < 5u ); /*0x101ea6bc*/
return 0; /*0x101ea6c2*/
}
