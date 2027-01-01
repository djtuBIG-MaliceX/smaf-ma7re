// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10113CF0
// address: 0x10113cf0
// end: 0x10113dec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10113CF0(int a1)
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

v1 = a1; /*0x10113cf3*/
v13 = 0; /*0x10113cfd*/
v2 = 0; /*0x10113d02*/
v3 = 0; /*0x10113d06*/
v14 = *(_DWORD *)(a1 + 4); /*0x10113d09*/
v12 = 0; /*0x10113d0d*/
do /*0x10113ddc*/
{
v4 = (_DWORD *)(v14 + 72 * v3); /*0x10113d1b*/
if ( v4[15] != 0 ) /*0x10113d23*/
{
v5 = v4[19]; /*0x10113d29*/
if ( v5 != 0 ) /*0x10113d2e*/
{
v6 = v4[20]; /*0x10113d34*/
v7 = 0; /*0x10113d37*/
v15 = v6; /*0x10113d3c*/
if ( v6 >= 0x15 ) /*0x10113d40*/
{
do /*0x10113dc9*/
{
if ( *(_BYTE *)(v7 + v5) == 0xFF /*0x10113d6e*/
&& *(_BYTE *)(v7 + v5 + 1) == 0xF0
&& (unsigned __int8)(v8 = *(_BYTE *)(v7 + v5 + 2)) > 0x11u
&& *(_BYTE *)(v7 + v5 + 3) == 67
&& (v9 = *(_BYTE *)(v7 + v5 + 4)) > 1u
&& v9 < 4u )
{
if ( v9 == 2 ) /*0x10113d74*/
{
v10 = sub_10113830(a1: (_BYTE *)(v7 + v5 + 5), a2: v1, a3: v2, a4: v8); /*0x10113d7c*/
v6 = v15; /*0x10113d81*/
}
else
{
v10 = sub_10113A60(a1: v1, a2: v2, a3: (_BYTE *)(v7 + v5 + 5), a4: v8); /*0x10113d91*/
}
if ( v10 == 0 ) /*0x10113d9b*/
v2 = ++v13; /*0x10113da1*/
if ( v13 >= 0x10u ) /*0x10113daa*/
return 0; /*0x10113daa*/
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x10113db1*/
v1 = a1; /*0x10113db5*/
}
else
{
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x10113dc0*/
}
}
while ( v6 >= v7 + 21 ); /*0x10113dc9*/
v3 = v12; /*0x10113dcf*/
}
}
}
v12 = ++v3; /*0x10113dd8*/
}
while ( v3 < 5u ); /*0x10113ddc*/
return 0; /*0x10113de2*/
}
