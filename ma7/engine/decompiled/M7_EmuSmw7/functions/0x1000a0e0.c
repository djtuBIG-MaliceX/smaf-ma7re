// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A0E0
// address: 0x1000a0e0
// end: 0x1000a211
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A0E0(int a1, int a2, int a3, unsigned __int8 a4, int (*a5)(), int a6)
{
int result; // eax
int v7; // esi
int v8; // edi
int v9; // eax
int v10; // eax
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
int v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v11 = 0; /*0x1000a0ee*/
v12 = 0; /*0x1000a0f2*/
v13 = 0; /*0x1000a0f6*/
v14 = 0; /*0x1000a0fa*/
if ( a1 == 1 ) /*0x1000a0fe*/
{
v12 = 5; /*0x1000a11b*/
v7 = 0; /*0x1000a123*/
}
else
{
if ( a1 != 13 ) /*0x1000a103*/
return -2; /*0x1000a10f*/
v12 = 0; /*0x1000a110*/
v7 = 1; /*0x1000a114*/
}
v8 = 1; /*0x1000a126*/
if ( ((1 << a1) & dword_107670E8) == 0 ) /*0x1000a135*/
return -1; /*0x1000a135*/
if ( a4 > 3u ) /*0x1000a147*/
return -2; /*0x1000a154*/
if ( a4 < 2u && byte_10767109[40 * v7] != 0 ) /*0x1000a163*/
return -1; /*0x1000a140*/
v13 = a2; /*0x1000a175*/
v14 = a3; /*0x1000a179*/
if ( a4 != 0 ) /*0x1000a17d*/
{
if ( a4 != 1 ) /*0x1000a180*/
{
v9 = dword_102957A8[2 * v7]; /*0x1000a183*/
v11 = a4 != 2; /*0x1000a18a*/
v8 = 0; /*0x1000a190*/
goto LABEL_18; /*0x1000a192*/
}
v11 = 0; /*0x1000a19c*/
}
else
{
v11 = 2; /*0x1000a1a2*/
}
v9 = dword_102957AC[2 * v7]; /*0x1000a1aa*/
LABEL_18:
result = sub_10023530(a1: v9, a2: (int)&v11); /*0x1000a1b1*/
if ( result >= 0 ) /*0x1000a1c1*/
{
if ( v8 == 1 ) /*0x1000a1c6*/
{
v10 = 10 * v7; /*0x1000a1d3*/
dword_107670F4[v10] = a2; /*0x1000a1d6*/
dword_107670F8[v10] = a3; /*0x1000a1e0*/
*(int (**)())((char *)&off_107670F0 + v10 * 4) = a5; /*0x1000a1ea*/
dword_107670FC[v10] = a4; /*0x1000a1f0*/
dword_10767100[v10] = a6; /*0x1000a1f6*/
}
byte_10767108[40 * v7 + v8] = 1; /*0x1000a201*/
return v8; /*0x1000a1ff*/
}
return result; /*0x1000a105*/
}
