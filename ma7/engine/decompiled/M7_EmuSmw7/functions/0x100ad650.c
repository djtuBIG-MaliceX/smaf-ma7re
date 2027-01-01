// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AD650
// address: 0x100ad650
// end: 0x100ad80e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AD650(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x100ad657*/
v2 = *(_DWORD *)(v1 + 580); /*0x100ad65c*/
v3 = *(_DWORD *)(v1 + 584); /*0x100ad665*/
v4 = 0; /*0x100ad66d*/
v22 = v3; /*0x100ad672*/
if ( v3 > 0xE ) /*0x100ad676*/
{
do /*0x100ad696*/
{
v5 = sub_100A7250(a1: v3 - v4, a2: (_BYTE *)(v4 + v2), a3: 8, a4: &v15, a5: &v14); /*0x100ad696*/
if ( v5 == 0 ) /*0x100ad69d*/
return 0; /*0x100ad69d*/
v21 = v14; /*0x100ad6aa*/
v6 = v4 + v14; /*0x100ad6ae*/
v4 += v5; /*0x100ad6b0*/
v19 = v4; /*0x100ad6b4*/
if ( v14 != 0 && v15 == 33 && v5 >= 6 ) /*0x100ad6cc*/
{
v7 = *(_BYTE *)(v6 + v2); /*0x100ad6d6*/
v8 = *(_BYTE *)(v6 + v2 + 3); /*0x100ad6db*/
v13 = *(_BYTE *)(v6 + v2 + 1); /*0x100ad6df*/
LOBYTE(v17) = *(_BYTE *)(v6 + v2 + 2); /*0x100ad6e7*/
LOBYTE(v20) = *(_BYTE *)(v6 + v2 + 4); /*0x100ad6ef*/
v16 = *(_BYTE *)(v6 + v2 + 5); /*0x100ad6f7*/
if ( v7 == 124 ) /*0x100ad6fb*/
{
if ( v13 < 0xAu ) /*0x100ad703*/
{
LOBYTE(v18) = v13 + 1; /*0x100ad70b*/
LABEL_13:
v9 = v5 - v21 - 7; /*0x100ad73f*/
v10 = 0; /*0x100ad746*/
v11 = v6 + 6; /*0x100ad748*/
memset(byte_10975A74, 0, 0x3Cu); /*0x100ad757*/
if ( v9 != 0 ) /*0x100ad759*/
{
do /*0x100ad76c*/
{
byte_10975A74[v10] = *(_BYTE *)(v11 + v2 + v10); /*0x100ad763*/
++v10; /*0x100ad769*/
}
while ( v10 < v9 ); /*0x100ad76c*/
}
if ( (v16 & 1) != 0 ) /*0x100ad774*/
{
sub_100AD3E0(a1: byte_10975A74, a2: v8, a3: a1, a4: v18, a5: v17, a6: v20, a7: v9); /*0x100ad7e9*/
}
else if ( (v16 & 4) == 0 ) /*0x100ad778*/
{
byte_10975A76 &= ~0x10u; /*0x100ad78a*/
sub_1008B7D0( /*0x100ad7c3*/
a1,
a2: (unsigned __int8)v18,
a3: (unsigned __int8)v17,
a4: (v8 >> 6) & 2,
a5: (unsigned __int8)byte_10975A74[0],
a6: 0,
a7: v8 & 0x7F,
a8: v20 & 0x7F,
a9: (int)&unk_10975A75,
a10: v9 - 1);
}
v4 = v19; /*0x100ad7f1*/
}
}
else if ( v7 == 125 && v13 == 0 && (unsigned __int8)v17 < 0xAu ) /*0x100ad72b*/
{
LOBYTE(v18) = v17 - 127; /*0x100ad733*/
LOBYTE(v17) = v8 & 0x7F; /*0x100ad73b*/
goto LABEL_13; /*0x100ad73b*/
}
}
v3 = v22; /*0x100ad7f5*/
}
while ( v22 > v4 + 14 ); /*0x100ad696*/
}
return 0; /*0x100ad804*/
}
