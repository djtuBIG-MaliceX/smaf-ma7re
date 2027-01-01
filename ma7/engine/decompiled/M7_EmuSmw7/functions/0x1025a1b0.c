// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A1B0
// address: 0x1025a1b0
// end: 0x1025a47f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025A1B0(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
{
int v6; // edi
char *v7; // esi
int v8; // ebx
int v9; // eax
int v10; // eax
unsigned int v11; // ecx
char v13; // dl
char v14; // cl
char v15; // bl
unsigned int v16; // eax
int v17; // ecx
unsigned int v18; // edi
unsigned int v19; // ecx
char v20; // bl
unsigned int v21; // ecx
unsigned int v22; // ecx
unsigned int v23; // ecx
unsigned int v24; // ecx
unsigned int v25; // ecx
unsigned int v26; // edi
unsigned int v27; // ecx
unsigned int v28; // ecx
unsigned int v29; // [esp+10h] [ebp-8h] BYREF
__int16 v30; // [esp+14h] [ebp-4h]
char v31; // [esp+16h] [ebp-2h]
char v32; // [esp+24h] [ebp+Ch]
int v33; // [esp+28h] [ebp+10h]
unsigned int v34; // [esp+28h] [ebp+10h]
int v35; // [esp+2Ch] [ebp+14h]

v35 = a5 & 0x7F; /*0x1025a1ca*/
v6 = a3 & 0xF; /*0x1025a1ce*/
v7 = &byte_10A90B20[26064 * a1 + 30 * v6]; /*0x1025a1de*/
v8 = a4 & 0x7F; /*0x1025a1e9*/
v33 = v8; /*0x1025a1f1*/
v9 = sub_102584C0(a1: v6, a2: a1, a3: v8, a4: (int)&v29); /*0x1025a1f5*/
if ( v9 >= 0 ) /*0x1025a1ff*/
{
v14 = v7[2] + 1; /*0x1025a25b*/
v15 = v6 + 8 * a1; /*0x1025a260*/
v7[2] = v14; /*0x1025a263*/
if ( v14 == 1 || v9 != 1 || (unsigned __int8)v7[4] >= 0x80u ) /*0x1025a271*/
*((_WORD *)v7 + 14) = v30; /*0x1025a278*/
if ( v31 != 0 ) /*0x1025a282*/
{
if ( a2 >= 0 ) /*0x1025a2a1*/
LOBYTE(v35) = sub_10258490(a1: v35); /*0x1025a2ac*/
v16 = sub_10258790(a1: v33, a2: *((unsigned __int16 *)v7 + 14), a3: v6, a4: a1); /*0x1025a2bb*/
v15 |= 0x40u; /*0x1025a2c3*/
}
else
{
v16 = sub_10258700(a1, a2: *((_WORD *)v7 + 14), a3: v6, a4: v33); /*0x1025a291*/
}
v32 = v15; /*0x1025a2ca*/
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x1025a2ce*/
{
if ( v31 != 0 ) /*0x1025a2e8*/
v34 = 1008; /*0x1025a2ff*/
else
v34 = (unsigned __int16)word_10736988[v30 & 0x7F]; /*0x1025a2f9*/
}
else
{
v34 = (unsigned __int16)word_10736988[v33]; /*0x1025a2dc*/
}
v17 = a2; /*0x1025a307*/
v18 = 0; /*0x1025a30f*/
if ( a2 >= 0 ) /*0x1025a313*/
{
if ( a2 > 127 ) /*0x1025a31c*/
{
do /*0x1025a334*/
{
if ( v18 >= 2 ) /*0x1025a323*/
break; /*0x1025a323*/
v20 = v17 & 0x7F; /*0x1025a327*/
v17 >>= 7; /*0x1025a32a*/
a6[v18++] = v20; /*0x1025a32d*/
}
while ( v17 > 127 ); /*0x1025a334*/
}
a6[v18] = v17 | 0x80; /*0x1025a339*/
v19 = v18 + 1; /*0x1025a33c*/
}
else
{
v19 = 0; /*0x1025a315*/
}
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x1025a343*/
{
a6[v19] = 0x80; /*0x1025a349*/
v21 = v19 + 1; /*0x1025a350*/
a6[v21] = v7[3] | 0x80; /*0x1025a354*/
v22 = v21 + 1; /*0x1025a357*/
if ( a2 >= 0 ) /*0x1025a35a*/
a6[v22++] = 0x80; /*0x1025a35c*/
a6[v22] = -118; /*0x1025a361*/
v23 = v22 + 1; /*0x1025a365*/
a6[v23] = -112; /*0x1025a366*/
v19 = v23 + 1; /*0x1025a36a*/
if ( a2 >= 0 ) /*0x1025a36d*/
a6[v19++] = 0x80; /*0x1025a36f*/
v7[2] = 1; /*0x1025a374*/
}
a6[v19] = 0x80; /*0x1025a37c*/
v24 = v19 + 1; /*0x1025a383*/
a6[v24] = v32 | 0x80; /*0x1025a384*/
v25 = v24 + 1; /*0x1025a38a*/
if ( v7[2] == 1 ) /*0x1025a38e*/
{
if ( a2 >= 0 ) /*0x1025a39a*/
a6[v25++] = 0x80; /*0x1025a39c*/
v26 = v29; /*0x1025a3a1*/
a6[v25] = -127; /*0x1025a3a5*/
v27 = v25 + 1; /*0x1025a3a9*/
a6[v27] = (v26 >> 15) & 3; /*0x1025a3b2*/
a6[++v27] = BYTE1(v26) & 0x7F; /*0x1025a3be*/
a6[++v27] = (v26 >> 1) & 0x7F; /*0x1025a3c9*/
a6[v27 + 1] = (v34 >> 7) & 0x3F; /*0x1025a3d6*/
a6[++v27 + 1] = v34 & 0x7F; /*0x1025a3e2*/
a6[++v27 + 1] = v35 & 0x7C; /*0x1025a3ee*/
a6[++v27 + 1] = (v16 >> 7) & 0x3F; /*0x1025a3fb*/
a6[++v27 + 1] = v16 & 0x7F; /*0x1025a402*/
a6[++v27 + 1] = v7[15]; /*0x1025a40a*/
v27 += 2; /*0x1025a414*/
a6[v27] = v7[1] | 0xC0; /*0x1025a415*/
v7[3] = v32; /*0x1025a41d*/
return v27 + 1; /*0x1025a423*/
}
else
{
if ( a2 >= 0 ) /*0x1025a430*/
a6[v25++] = 0x80; /*0x1025a432*/
a6[v25] = -124; /*0x1025a441*/
a6[v25 + 1] = (v34 >> 7) & 0x3F; /*0x1025a445*/
v28 = v25 + 1; /*0x1025a44d*/
a6[v28 + 1] = v34 & 0x7F; /*0x1025a451*/
a6[++v28 + 1] = v35 & 0x7C; /*0x1025a45d*/
v28 += 2; /*0x1025a46a*/
a6[v28] = (v16 >> 7) & 0x3F; /*0x1025a46b*/
a6[++v28] = v16 | 0x80; /*0x1025a473*/
return v28 + 1; /*0x1025a478*/
}
}
else
{
v10 = a2; /*0x1025a201*/
v11 = 0; /*0x1025a209*/
if ( a2 >= 0 ) /*0x1025a20d*/
{
if ( a2 > 127 ) /*0x1025a226*/
{
do /*0x1025a23c*/
{
if ( v11 >= 2 ) /*0x1025a22b*/
break; /*0x1025a22b*/
v13 = v10 & 0x7F; /*0x1025a22f*/
v10 >>= 7; /*0x1025a232*/
a6[v11++] = v13; /*0x1025a235*/
}
while ( v10 > 127 ); /*0x1025a23c*/
}
a6[v11] = v10 | 0x80; /*0x1025a240*/
a6[v11 + 1] = -89; /*0x1025a246*/
a6[v11 + 2] = 0x80; /*0x1025a24c*/
return v11 + 3; /*0x1025a252*/
}
else
{
*a6 = -89; /*0x1025a211*/
a6[1] = 0x80; /*0x1025a217*/
return 2; /*0x1025a21d*/
}
}
}
