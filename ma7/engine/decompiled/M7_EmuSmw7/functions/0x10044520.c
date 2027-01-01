// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10044520
// address: 0x10044520
// end: 0x1004461c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10044520(int a1)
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

v1 = a1; /*0x10044523*/
v13 = 0; /*0x1004452d*/
v2 = 0; /*0x10044532*/
v3 = 0; /*0x10044536*/
v14 = *(_DWORD *)(a1 + 4); /*0x10044539*/
v12 = 0; /*0x1004453d*/
do /*0x1004460c*/
{
v4 = (_DWORD *)(v14 + 72 * v3); /*0x1004454b*/
if ( v4[15] != 0 ) /*0x10044553*/
{
v5 = v4[19]; /*0x10044559*/
if ( v5 != 0 ) /*0x1004455e*/
{
v6 = v4[20]; /*0x10044564*/
v7 = 0; /*0x10044567*/
v15 = v6; /*0x1004456c*/
if ( v6 >= 0x15 ) /*0x10044570*/
{
do /*0x100445f9*/
{
if ( *(_BYTE *)(v7 + v5) == 0xFF /*0x1004459e*/
&& *(_BYTE *)(v7 + v5 + 1) == 0xF0
&& (unsigned __int8)(v8 = *(_BYTE *)(v7 + v5 + 2)) > 0x11u
&& *(_BYTE *)(v7 + v5 + 3) == 67
&& (v9 = *(_BYTE *)(v7 + v5 + 4)) > 1u
&& v9 < 4u )
{
if ( v9 == 2 ) /*0x100445a4*/
{
v10 = sub_100440A0(a1: (_BYTE *)(v7 + v5 + 5), a2: v1, a3: v2, a4: v8); /*0x100445ac*/
v6 = v15; /*0x100445b1*/
}
else
{
v10 = sub_100442C0(a1: v1, a2: v2, a3: (_BYTE *)(v7 + v5 + 5), a4: v8); /*0x100445c1*/
}
if ( v10 == 0 ) /*0x100445cb*/
v2 = ++v13; /*0x100445d1*/
if ( v13 >= 0x10u ) /*0x100445da*/
return 0; /*0x100445da*/
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x100445e1*/
v1 = a1; /*0x100445e5*/
}
else
{
v7 += *(unsigned __int8 *)(v7 + v5 + 2) + 3; /*0x100445f0*/
}
}
while ( v6 >= v7 + 21 ); /*0x100445f9*/
v3 = v12; /*0x100445ff*/
}
}
}
v12 = ++v3; /*0x10044608*/
}
while ( v3 < 5u ); /*0x1004460c*/
return 0; /*0x10044612*/
}
