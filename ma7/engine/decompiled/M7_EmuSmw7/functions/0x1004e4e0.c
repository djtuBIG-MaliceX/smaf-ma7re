// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E4E0
// address: 0x1004e4e0
// end: 0x1004e7af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E4E0(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v35 = a5 & 0x7F; /*0x1004e4fa*/
v6 = a3 & 0xF; /*0x1004e4fe*/
v7 = &byte_107D0028[26064 * a1 + 30 * v6]; /*0x1004e50e*/
v8 = a4 & 0x7F; /*0x1004e519*/
v33 = v8; /*0x1004e521*/
v9 = sub_1004C630(a1: v6, a2: a1, a3: v8, a4: (int)&v29); /*0x1004e525*/
if ( v9 >= 0 ) /*0x1004e52f*/
{
v14 = v7[2] + 1; /*0x1004e58b*/
v15 = v6 + 8 * a1; /*0x1004e590*/
v7[2] = v14; /*0x1004e593*/
if ( v14 == 1 || v9 != 1 || (unsigned __int8)v7[4] >= 0x80u ) /*0x1004e5a1*/
*((_WORD *)v7 + 14) = v30; /*0x1004e5a8*/
if ( v31 != 0 ) /*0x1004e5b2*/
{
if ( a2 >= 0 ) /*0x1004e5d1*/
LOBYTE(v35) = sub_1004C600(a1: v35); /*0x1004e5dc*/
v16 = sub_1004C900(a1: v33, a2: *((unsigned __int16 *)v7 + 14), a3: v6, a4: a1); /*0x1004e5eb*/
v15 |= 0x40u; /*0x1004e5f3*/
}
else
{
v16 = sub_1004C870(a1, a2: *((_WORD *)v7 + 14), a3: v6, a4: v33); /*0x1004e5c1*/
}
v32 = v15; /*0x1004e5fa*/
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x1004e5fe*/
{
if ( v31 != 0 ) /*0x1004e618*/
v34 = 1008; /*0x1004e62f*/
else
v34 = (unsigned __int16)word_10335A28[v30 & 0x7F]; /*0x1004e629*/
}
else
{
v34 = (unsigned __int16)word_10335A28[v33]; /*0x1004e60c*/
}
v17 = a2; /*0x1004e637*/
v18 = 0; /*0x1004e63f*/
if ( a2 >= 0 ) /*0x1004e643*/
{
if ( a2 > 127 ) /*0x1004e64c*/
{
do /*0x1004e664*/
{
if ( v18 >= 2 ) /*0x1004e653*/
break; /*0x1004e653*/
v20 = v17 & 0x7F; /*0x1004e657*/
v17 >>= 7; /*0x1004e65a*/
a6[v18++] = v20; /*0x1004e65d*/
}
while ( v17 > 127 ); /*0x1004e664*/
}
a6[v18] = v17 | 0x80; /*0x1004e669*/
v19 = v18 + 1; /*0x1004e66c*/
}
else
{
v19 = 0; /*0x1004e645*/
}
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x1004e673*/
{
a6[v19] = 0x80; /*0x1004e679*/
v21 = v19 + 1; /*0x1004e680*/
a6[v21] = v7[3] | 0x80; /*0x1004e684*/
v22 = v21 + 1; /*0x1004e687*/
if ( a2 >= 0 ) /*0x1004e68a*/
a6[v22++] = 0x80; /*0x1004e68c*/
a6[v22] = -118; /*0x1004e691*/
v23 = v22 + 1; /*0x1004e695*/
a6[v23] = -112; /*0x1004e696*/
v19 = v23 + 1; /*0x1004e69a*/
if ( a2 >= 0 ) /*0x1004e69d*/
a6[v19++] = 0x80; /*0x1004e69f*/
v7[2] = 1; /*0x1004e6a4*/
}
a6[v19] = 0x80; /*0x1004e6ac*/
v24 = v19 + 1; /*0x1004e6b3*/
a6[v24] = v32 | 0x80; /*0x1004e6b4*/
v25 = v24 + 1; /*0x1004e6ba*/
if ( v7[2] == 1 ) /*0x1004e6be*/
{
if ( a2 >= 0 ) /*0x1004e6ca*/
a6[v25++] = 0x80; /*0x1004e6cc*/
v26 = v29; /*0x1004e6d1*/
a6[v25] = -127; /*0x1004e6d5*/
v27 = v25 + 1; /*0x1004e6d9*/
a6[v27] = (v26 >> 15) & 3; /*0x1004e6e2*/
a6[++v27] = BYTE1(v26) & 0x7F; /*0x1004e6ee*/
a6[++v27] = (v26 >> 1) & 0x7F; /*0x1004e6f9*/
a6[v27 + 1] = (v34 >> 7) & 0x3F; /*0x1004e706*/
a6[++v27 + 1] = v34 & 0x7F; /*0x1004e712*/
a6[++v27 + 1] = v35 & 0x7C; /*0x1004e71e*/
a6[++v27 + 1] = (v16 >> 7) & 0x3F; /*0x1004e72b*/
a6[++v27 + 1] = v16 & 0x7F; /*0x1004e732*/
a6[++v27 + 1] = v7[15]; /*0x1004e73a*/
v27 += 2; /*0x1004e744*/
a6[v27] = v7[1] | 0xC0; /*0x1004e745*/
v7[3] = v32; /*0x1004e74d*/
return v27 + 1; /*0x1004e753*/
}
else
{
if ( a2 >= 0 ) /*0x1004e760*/
a6[v25++] = 0x80; /*0x1004e762*/
a6[v25] = -124; /*0x1004e771*/
a6[v25 + 1] = (v34 >> 7) & 0x3F; /*0x1004e775*/
v28 = v25 + 1; /*0x1004e77d*/
a6[v28 + 1] = v34 & 0x7F; /*0x1004e781*/
a6[++v28 + 1] = v35 & 0x7C; /*0x1004e78d*/
v28 += 2; /*0x1004e79a*/
a6[v28] = (v16 >> 7) & 0x3F; /*0x1004e79b*/
a6[++v28] = v16 | 0x80; /*0x1004e7a3*/
return v28 + 1; /*0x1004e7a8*/
}
}
else
{
v10 = a2; /*0x1004e531*/
v11 = 0; /*0x1004e539*/
if ( a2 >= 0 ) /*0x1004e53d*/
{
if ( a2 > 127 ) /*0x1004e556*/
{
do /*0x1004e56c*/
{
if ( v11 >= 2 ) /*0x1004e55b*/
break; /*0x1004e55b*/
v13 = v10 & 0x7F; /*0x1004e55f*/
v10 >>= 7; /*0x1004e562*/
a6[v11++] = v13; /*0x1004e565*/
}
while ( v10 > 127 ); /*0x1004e56c*/
}
a6[v11] = v10 | 0x80; /*0x1004e570*/
a6[v11 + 1] = -89; /*0x1004e576*/
a6[v11 + 2] = 0x80; /*0x1004e57c*/
return v11 + 3; /*0x1004e582*/
}
else
{
*a6 = -89; /*0x1004e541*/
a6[1] = 0x80; /*0x1004e547*/
return 2; /*0x1004e54d*/
}
}
}
