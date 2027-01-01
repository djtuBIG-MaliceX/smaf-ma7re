// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F67E0
// address: 0x101f67e0
// end: 0x101f6a61
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F67E0(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int result; // eax
char v11; // al
int v12; // edi
unsigned int v13; // eax
unsigned int v14; // eax
int v15; // ebp
unsigned int i; // ecx
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int j; // ecx
unsigned int v21; // eax
unsigned int v22; // eax
unsigned int v23; // eax
unsigned int k; // ecx
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int m; // ecx
unsigned int v29; // eax
unsigned int v30; // eax
unsigned int v31; // eax
unsigned int v32; // [esp+Ch] [ebp-10h] BYREF
unsigned int v33; // [esp+10h] [ebp-Ch]
unsigned int v34; // [esp+14h] [ebp-8h] BYREF
unsigned int v35; // [esp+18h] [ebp-4h]

v4 = 26064 * a1; /*0x101f67f0*/
v5 = a3 & 0xF; /*0x101f67fc*/
if ( byte_10A50D2D[26064 * a1] == 3 && (unsigned __int8)byte_10A50D31[26064 * a1] == v5 ) /*0x101f680c*/
{
byte_10A5096A[30 * v5 + v4] = 0; /*0x101f6815*/
v6 = a4; /*0x101f681d*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x101f6823*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x101f6828*/
*(_BYTE *)(++v7 + a4) = byte_10A50D32[26064 * a1] | 0x80; /*0x101f6836*/
v8 = v7 + 1; /*0x101f6839*/
if ( a2 >= 0 ) /*0x101f683c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101f683e*/
v9 = v8 + 1; /*0x101f6842*/
*(_BYTE *)(v9 + a4) = -118; /*0x101f6843*/
*(_BYTE *)(++v9 + a4) = 0x80; /*0x101f6849*/
return v9 + 1; /*0x101f6853*/
}
goto LABEL_8; /*0x101f683c*/
}
v11 = byte_10A5096A[30 * v5 + v4]; /*0x101f6859*/
v12 = 30 * v5 + v4; /*0x101f6860*/
if ( v11 != 0 ) /*0x101f6864*/
{
v6 = a4; /*0x101f686a*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x101f6870*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x101f6875*/
*(_BYTE *)(++v13 + a4) = byte_10A5096B[v12] | 0x80; /*0x101f6883*/
v8 = v13 + 1; /*0x101f6886*/
if ( a2 >= 0 ) /*0x101f6889*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101f688b*/
++v8; /*0x101f688f*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x101f6890*/
v14 = v8 + 1; /*0x101f6894*/
*(_BYTE *)(v14 + v6) = 0x80; /*0x101f6896*/
return v14 + 1; /*0x101f68a0*/
}
v15 = 0; /*0x101f68a9*/
sub_10200220(a1, a2: a3 & 0xF, a3: &v32); /*0x101f68ab*/
sub_10200330(a1, a2: v5, a3: &v34); /*0x101f68b7*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x101f68dd*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x101f6912*/
for ( i = 0; i < 0x20; ++i ) /*0x101f6917*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x101f6929*/
{
if ( v15 != 0 ) /*0x101f692d*/
{
if ( a2 >= 0 ) /*0x101f6931*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6933*/
++result; /*0x101f6937*/
}
}
else
{
v15 = 1; /*0x101f693a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f693f*/
v17 = result + 1; /*0x101f6943*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x101f6949*/
v18 = v17 + 1; /*0x101f694c*/
if ( a2 >= 0 ) /*0x101f694f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101f6951*/
++v18; /*0x101f6955*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x101f6956*/
v19 = v18 + 1; /*0x101f695a*/
*(_BYTE *)(v19 + a4) = 0x80; /*0x101f695b*/
result = v19 + 1; /*0x101f695f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x101f6966*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x101f6979*/
{
if ( v15 != 0 ) /*0x101f697d*/
{
if ( a2 >= 0 ) /*0x101f6981*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6983*/
++result; /*0x101f6987*/
}
}
else
{
v15 = 1; /*0x101f698a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f6994*/
v21 = result + 1; /*0x101f6998*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x101f699c*/
v22 = v21 + 1; /*0x101f699f*/
if ( a2 >= 0 ) /*0x101f69a2*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x101f69a4*/
++v22; /*0x101f69a8*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x101f69a9*/
v23 = v22 + 1; /*0x101f69ad*/
*(_BYTE *)(v23 + a4) = 0x80; /*0x101f69ae*/
result = v23 + 1; /*0x101f69b2*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x101f69b9*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x101f69c9*/
{
if ( v15 != 0 ) /*0x101f69cd*/
{
if ( a2 >= 0 ) /*0x101f69d1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f69d3*/
++result; /*0x101f69d7*/
}
}
else
{
v15 = 1; /*0x101f69da*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f69df*/
v25 = result + 1; /*0x101f69e3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x101f69e9*/
v26 = v25 + 1; /*0x101f69ec*/
if ( a2 >= 0 ) /*0x101f69ef*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x101f69f1*/
++v26; /*0x101f69f5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x101f69f6*/
v27 = v26 + 1; /*0x101f69fa*/
*(_BYTE *)(v27 + a4) = 0x80; /*0x101f69fb*/
result = v27 + 1; /*0x101f69ff*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x101f6a06*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x101f6a19*/
{
if ( v15 != 0 ) /*0x101f6a1d*/
{
if ( a2 >= 0 ) /*0x101f6a21*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6a23*/
++result; /*0x101f6a27*/
}
}
else
{
v15 = 1; /*0x101f6a2a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f6a34*/
v29 = result + 1; /*0x101f6a38*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x101f6a3c*/
v30 = v29 + 1; /*0x101f6a3f*/
if ( a2 >= 0 ) /*0x101f6a42*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x101f6a44*/
++v30; /*0x101f6a48*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x101f6a49*/
v31 = v30 + 1; /*0x101f6a4d*/
*(_BYTE *)(v31 + a4) = 0x80; /*0x101f6a4e*/
result = v31 + 1; /*0x101f6a52*/
}
}
}
else if ( a2 <= 0 ) /*0x101f68e5*/
{
return 0; /*0x101f6901*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x101f68ee*/
}
return result; /*0x101f6848*/
}
