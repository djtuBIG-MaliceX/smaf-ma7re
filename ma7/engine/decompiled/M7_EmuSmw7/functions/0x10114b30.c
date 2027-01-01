// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114B30
// address: 0x10114b30
// end: 0x10114cee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10114B30(int a1)
{
int v1; // eax
int v2; // ebp
unsigned int v3; // eax
int v4; // edi
unsigned int v5; // esi
int v6; // edx
char v7; // al
unsigned __int8 v8; // bl
unsigned int v9; // esi
unsigned int v10; // eax
int v11; // edx
unsigned __int8 v13; // [esp+10h] [ebp-1Ch]
unsigned __int8 v14; // [esp+11h] [ebp-1Bh] BYREF
char v15; // [esp+12h] [ebp-1Ah] BYREF
char v16; // [esp+13h] [ebp-19h]
int v17; // [esp+14h] [ebp-18h]
int v18; // [esp+18h] [ebp-14h]
int v19; // [esp+1Ch] [ebp-10h]
int v20; // [esp+20h] [ebp-Ch]
int v21; // [esp+24h] [ebp-8h]
unsigned int v22; // [esp+28h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 4); /*0x10114b37*/
v2 = *(_DWORD *)(v1 + 580); /*0x10114b3c*/
v3 = *(_DWORD *)(v1 + 584); /*0x10114b45*/
v4 = 0; /*0x10114b4d*/
v22 = v3; /*0x10114b52*/
if ( v3 > 0xE ) /*0x10114b56*/
{
do /*0x10114b76*/
{
v5 = sub_1010E8E0(a1: v3 - v4, a2: (_BYTE *)(v4 + v2), a3: 8, a4: &v15, a5: &v14); /*0x10114b76*/
if ( v5 == 0 ) /*0x10114b7d*/
return 0; /*0x10114b7d*/
v21 = v14; /*0x10114b8a*/
v6 = v4 + v14; /*0x10114b8e*/
v4 += v5; /*0x10114b90*/
v19 = v4; /*0x10114b94*/
if ( v14 != 0 && v15 == 33 && v5 >= 6 ) /*0x10114bac*/
{
v7 = *(_BYTE *)(v6 + v2); /*0x10114bb6*/
v8 = *(_BYTE *)(v6 + v2 + 3); /*0x10114bbb*/
v13 = *(_BYTE *)(v6 + v2 + 1); /*0x10114bbf*/
LOBYTE(v17) = *(_BYTE *)(v6 + v2 + 2); /*0x10114bc7*/
LOBYTE(v20) = *(_BYTE *)(v6 + v2 + 4); /*0x10114bcf*/
v16 = *(_BYTE *)(v6 + v2 + 5); /*0x10114bd7*/
if ( v7 == 124 ) /*0x10114bdb*/
{
if ( v13 < 0xAu ) /*0x10114be3*/
{
LOBYTE(v18) = v13 + 1; /*0x10114beb*/
LABEL_13:
v9 = v5 - v21 - 7; /*0x10114c1f*/
v10 = 0; /*0x10114c26*/
v11 = v6 + 6; /*0x10114c28*/
memset(byte_109B5CDC, 0, 0x3Cu); /*0x10114c37*/
if ( v9 != 0 ) /*0x10114c39*/
{
do /*0x10114c4c*/
{
byte_109B5CDC[v10] = *(_BYTE *)(v11 + v2 + v10); /*0x10114c43*/
++v10; /*0x10114c49*/
}
while ( v10 < v9 ); /*0x10114c4c*/
}
if ( (v16 & 1) != 0 ) /*0x10114c54*/
{
sub_101148C0(a1: byte_109B5CDC, a2: v8, a3: a1, a4: v18, a5: v17, a6: v20, a7: v9); /*0x10114cc9*/
}
else if ( (v16 & 4) == 0 ) /*0x10114c58*/
{
byte_109B5CDE &= ~0x10u; /*0x10114c6a*/
sub_100F2A70( /*0x10114ca3*/
a1,
a2: (unsigned __int8)v18,
a3: (unsigned __int8)v17,
a4: (v8 >> 6) & 2,
a5: (unsigned __int8)byte_109B5CDC[0],
a6: 0,
a7: v8 & 0x7F,
a8: v20 & 0x7F,
a9: (int)&unk_109B5CDD,
a10: v9 - 1);
}
v4 = v19; /*0x10114cd1*/
}
}
else if ( v7 == 125 && v13 == 0 && (unsigned __int8)v17 < 0xAu ) /*0x10114c0b*/
{
LOBYTE(v18) = v17 - 127; /*0x10114c13*/
LOBYTE(v17) = v8 & 0x7F; /*0x10114c1b*/
goto LABEL_13; /*0x10114c1b*/
}
}
v3 = v22; /*0x10114cd5*/
}
while ( v22 > v4 + 14 ); /*0x10114b76*/
}
return 0; /*0x10114ce4*/
}
