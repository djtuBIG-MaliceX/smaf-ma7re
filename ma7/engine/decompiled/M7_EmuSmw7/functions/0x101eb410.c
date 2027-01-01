// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EB410
// address: 0x101eb410
// end: 0x101eb5ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EB410(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x101eb417*/
v2 = *(_DWORD *)(v1 + 580); /*0x101eb41c*/
v3 = *(_DWORD *)(v1 + 584); /*0x101eb425*/
v4 = 0; /*0x101eb42d*/
v22 = v3; /*0x101eb432*/
if ( v3 > 0xE ) /*0x101eb436*/
{
do /*0x101eb456*/
{
v5 = sub_101E5220(a1: v3 - v4, a2: (_BYTE *)(v4 + v2), a3: 8, a4: &v15, a5: &v14); /*0x101eb456*/
if ( v5 == 0 ) /*0x101eb45d*/
return 0; /*0x101eb45d*/
v21 = v14; /*0x101eb46a*/
v6 = v4 + v14; /*0x101eb46e*/
v4 += v5; /*0x101eb470*/
v19 = v4; /*0x101eb474*/
if ( v14 != 0 && v15 == 33 && v5 >= 6 ) /*0x101eb48c*/
{
v7 = *(_BYTE *)(v6 + v2); /*0x101eb496*/
v8 = *(_BYTE *)(v6 + v2 + 3); /*0x101eb49b*/
v13 = *(_BYTE *)(v6 + v2 + 1); /*0x101eb49f*/
LOBYTE(v17) = *(_BYTE *)(v6 + v2 + 2); /*0x101eb4a7*/
LOBYTE(v20) = *(_BYTE *)(v6 + v2 + 4); /*0x101eb4af*/
v16 = *(_BYTE *)(v6 + v2 + 5); /*0x101eb4b7*/
if ( v7 == 124 ) /*0x101eb4bb*/
{
if ( v13 < 0xAu ) /*0x101eb4c3*/
{
LOBYTE(v18) = v13 + 1; /*0x101eb4cb*/
LABEL_13:
v9 = v5 - v21 - 7; /*0x101eb4ff*/
v10 = 0; /*0x101eb506*/
v11 = v6 + 6; /*0x101eb508*/
memset(byte_10A50868, 0, 0x3Cu); /*0x101eb517*/
if ( v9 != 0 ) /*0x101eb519*/
{
do /*0x101eb52c*/
{
byte_10A50868[v10] = *(_BYTE *)(v11 + v2 + v10); /*0x101eb523*/
++v10; /*0x101eb529*/
}
while ( v10 < v9 ); /*0x101eb52c*/
}
if ( (v16 & 1) != 0 ) /*0x101eb534*/
{
sub_101EB1A0(a1: byte_10A50868, a2: v8, a3: a1, a4: v18, a5: v17, a6: v20, a7: v9); /*0x101eb5a9*/
}
else if ( (v16 & 4) == 0 ) /*0x101eb538*/
{
byte_10A5086A &= ~0x10u; /*0x101eb54a*/
sub_101C1170( /*0x101eb583*/
a1,
a2: (unsigned __int8)v18,
a3: (unsigned __int8)v17,
a4: (v8 >> 6) & 2,
a5: (unsigned __int8)byte_10A50868[0],
a6: 0,
a7: v8 & 0x7F,
a8: v20 & 0x7F,
a9: (int)&unk_10A50869,
a10: v9 - 1);
}
v4 = v19; /*0x101eb5b1*/
}
}
else if ( v7 == 125 && v13 == 0 && (unsigned __int8)v17 < 0xAu ) /*0x101eb4eb*/
{
LOBYTE(v18) = v17 - 127; /*0x101eb4f3*/
LOBYTE(v17) = v8 & 0x7F; /*0x101eb4fb*/
goto LABEL_13; /*0x101eb4fb*/
}
}
v3 = v22; /*0x101eb5b5*/
}
while ( v22 > v4 + 14 ); /*0x101eb456*/
}
return 0; /*0x101eb5c4*/
}
