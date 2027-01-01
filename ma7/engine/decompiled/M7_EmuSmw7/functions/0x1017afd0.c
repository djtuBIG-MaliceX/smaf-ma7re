// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017AFD0
// address: 0x1017afd0
// end: 0x1017b0cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017AFD0(int a1)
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

v1 = a1; /*0x1017afd3*/
v13 = 0; /*0x1017afdd*/
v2 = 0; /*0x1017afe2*/
v3 = 0; /*0x1017afe6*/
v14 = *(_DWORD *)(a1 + 4); /*0x1017afe9*/
v12 = 0; /*0x1017afed*/
do /*0x1017b0bc*/
{
v4 = (_DWORD *)(v14 + 72 * v3); /*0x1017affb*/
if ( v4[15] != 0 ) /*0x1017b003*/
{
v5 = v4[19]; /*0x1017b009*/
if ( v5 != 0 ) /*0x1017b00e*/
{
v6 = v4[20]; /*0x1017b014*/
v7 = 0; /*0x1017b017*/
v15 = v6; /*0x1017b01c*/
if ( v6 >= 0x15 ) /*0x1017b020*/
{
do /*0x1017b0a9*/
{
if ( *(_BYTE *)(v7 + v5) == 0xFF /*0x1017b04e*/
&& *(_BYTE *)(v7 + v5 + 1) == 0xF0
&& (unsigned __int8)(v8 = *(_BYTE *)(v7 + v5 + 2)) > 0x11u
&& *(_BYTE *)(v7 + v5 + 3) == 67
&& (v9 = *(_BYTE *)(v7 + v5 + 4)) > 1u
&& v9 < 4u )
{
if ( v9 == 2 ) /*0x1017b054*/
{
v10 = sub_1017AB50(a1: (_BYTE *)(v7 + v5 + 5), a2: v1, a3: v2, a4: v8); /*0x1017b05c*/
v6 = v15; /*0x1017b061*/
}
else
{
v10 = sub_1017AD70(a1: v1, a2: v2, a3: (_BYTE *)(v7 + v5 + 5), a4: v8); /*0x1017b071*/
}
if ( v10 == 0 ) /*0x1017b07b*/
v2 = ++v13; /*0x1017b081*/
if ( v13 >= 0x10u ) /*0x1017b08a*/
return 0; /*0x1017b08a*/
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x1017b091*/
v1 = a1; /*0x1017b095*/
}
else
{
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x1017b0a0*/
}
}
while ( v6 >= v7 + 21 ); /*0x1017b0a9*/
v3 = v12; /*0x1017b0af*/
}
}
}
v12 = ++v3; /*0x1017b0b8*/
}
while ( v3 < 5u ); /*0x1017b0bc*/
return 0; /*0x1017b0c2*/
}
