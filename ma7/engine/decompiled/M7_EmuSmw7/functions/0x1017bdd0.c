// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017BDD0
// address: 0x1017bdd0
// end: 0x1017bf8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017BDD0(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x1017bdd7*/
v2 = *(_DWORD *)(v1 + 580); /*0x1017bddc*/
v3 = *(_DWORD *)(v1 + 584); /*0x1017bde5*/
v4 = 0; /*0x1017bded*/
v22 = v3; /*0x1017bdf2*/
if ( v3 > 0xE ) /*0x1017bdf6*/
{
do /*0x1017be16*/
{
v5 = sub_101759F0(a1: v3 - v4, a2: (_BYTE *)(v4 + v2), a3: 8, a4: &v15, a5: &v14); /*0x1017be16*/
if ( v5 == 0 ) /*0x1017be1d*/
return 0; /*0x1017be1d*/
v21 = v14; /*0x1017be2a*/
v6 = v4 + v14; /*0x1017be2e*/
v4 += v5; /*0x1017be30*/
v19 = v4; /*0x1017be34*/
if ( v14 != 0 && v15 == 33 && v5 >= 6 ) /*0x1017be4c*/
{
v7 = *(_BYTE *)(v6 + v2); /*0x1017be56*/
v8 = *(_BYTE *)(v6 + v2 + 3); /*0x1017be5b*/
v13 = *(_BYTE *)(v6 + v2 + 1); /*0x1017be5f*/
LOBYTE(v17) = *(_BYTE *)(v6 + v2 + 2); /*0x1017be67*/
LOBYTE(v20) = *(_BYTE *)(v6 + v2 + 4); /*0x1017be6f*/
v16 = *(_BYTE *)(v6 + v2 + 5); /*0x1017be77*/
if ( v7 == 124 ) /*0x1017be7b*/
{
if ( v13 < 0xAu ) /*0x1017be83*/
{
LOBYTE(v18) = v13 + 1; /*0x1017be8b*/
LABEL_13:
v9 = v5 - v21 - 7; /*0x1017bebf*/
v10 = 0; /*0x1017bec6*/
v11 = v6 + 6; /*0x1017bec8*/
memset(byte_109F5F44, 0, 0x3Cu); /*0x1017bed7*/
if ( v9 != 0 ) /*0x1017bed9*/
{
do /*0x1017beec*/
{
byte_109F5F44[v10] = *(_BYTE *)(v11 + v2 + v10); /*0x1017bee3*/
++v10; /*0x1017bee9*/
}
while ( v10 < v9 ); /*0x1017beec*/
}
if ( (v16 & 1) != 0 ) /*0x1017bef4*/
{
sub_1017BB60(a1: byte_109F5F44, a2: v8, a3: a1, a4: v18, a5: v17, a6: v20, a7: v9); /*0x1017bf69*/
}
else if ( (v16 & 4) == 0 ) /*0x1017bef8*/
{
byte_109F5F46 &= ~0x10u; /*0x1017bf0a*/
sub_1015A0C0( /*0x1017bf43*/
a1,
a2: (unsigned __int8)v18,
a3: (unsigned __int8)v17,
a4: (v8 >> 6) & 2,
a5: (unsigned __int8)byte_109F5F44[0],
a6: 0,
a7: v8 & 0x7F,
a8: v20 & 0x7F,
a9: (int)&unk_109F5F45,
a10: v9 - 1);
}
v4 = v19; /*0x1017bf71*/
}
}
else if ( v7 == 125 && v13 == 0 && (unsigned __int8)v17 < 0xAu ) /*0x1017beab*/
{
LOBYTE(v18) = v17 - 127; /*0x1017beb3*/
LOBYTE(v17) = v8 & 0x7F; /*0x1017bebb*/
goto LABEL_13; /*0x1017bebb*/
}
}
v3 = v22; /*0x1017bf75*/
}
while ( v22 > v4 + 14 ); /*0x1017be16*/
}
return 0; /*0x1017bf84*/
}
