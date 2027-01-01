// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D3B0
// address: 0x1011d3b0
// end: 0x1011d67f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011D3B0(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v35 = a5 & 0x7F; /*0x1011d3ca*/
v6 = a3 & 0xF; /*0x1011d3ce*/
v7 = &byte_109B5DE0[26064 * a1 + 30 * v6]; /*0x1011d3de*/
v8 = a4 & 0x7F; /*0x1011d3e9*/
v33 = v8; /*0x1011d3f1*/
v9 = sub_1011B720(a1: v6, a2: a1, a3: v8, a4: (int)&v29); /*0x1011d3f5*/
if ( v9 >= 0 ) /*0x1011d3ff*/
{
v14 = v7[2] + 1; /*0x1011d45b*/
v15 = v6 + 8 * a1; /*0x1011d460*/
v7[2] = v14; /*0x1011d463*/
if ( v14 == 1 || v9 != 1 || (unsigned __int8)v7[4] >= 0x80u ) /*0x1011d471*/
*((_WORD *)v7 + 14) = v30; /*0x1011d478*/
if ( v31 != 0 ) /*0x1011d482*/
{
if ( a2 >= 0 ) /*0x1011d4a1*/
LOBYTE(v35) = sub_1011B6F0(a1: v35); /*0x1011d4ac*/
v16 = sub_1011B9F0(a1: v33, a2: *((unsigned __int16 *)v7 + 14), a3: v6, a4: a1); /*0x1011d4bb*/
v15 |= 0x40u; /*0x1011d4c3*/
}
else
{
v16 = sub_1011B960(a1, a2: *((_WORD *)v7 + 14), a3: v6, a4: v33); /*0x1011d491*/
}
v32 = v15; /*0x1011d4ca*/
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x1011d4ce*/
{
if ( v31 != 0 ) /*0x1011d4e8*/
v34 = 1008; /*0x1011d4ff*/
else
v34 = (unsigned __int16)word_104CF1C0[v30 & 0x7F]; /*0x1011d4f9*/
}
else
{
v34 = (unsigned __int16)word_104CF1C0[v33]; /*0x1011d4dc*/
}
v17 = a2; /*0x1011d507*/
v18 = 0; /*0x1011d50f*/
if ( a2 >= 0 ) /*0x1011d513*/
{
if ( a2 > 127 ) /*0x1011d51c*/
{
do /*0x1011d534*/
{
if ( v18 >= 2 ) /*0x1011d523*/
break; /*0x1011d523*/
v20 = v17 & 0x7F; /*0x1011d527*/
v17 >>= 7; /*0x1011d52a*/
a6[v18++] = v20; /*0x1011d52d*/
}
while ( v17 > 127 ); /*0x1011d534*/
}
a6[v18] = v17 | 0x80; /*0x1011d539*/
v19 = v18 + 1; /*0x1011d53c*/
}
else
{
v19 = 0; /*0x1011d515*/
}
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x1011d543*/
{
a6[v19] = 0x80; /*0x1011d549*/
v21 = v19 + 1; /*0x1011d550*/
a6[v21] = v7[3] | 0x80; /*0x1011d554*/
v22 = v21 + 1; /*0x1011d557*/
if ( a2 >= 0 ) /*0x1011d55a*/
a6[v22++] = 0x80; /*0x1011d55c*/
a6[v22] = -118; /*0x1011d561*/
v23 = v22 + 1; /*0x1011d565*/
a6[v23] = -112; /*0x1011d566*/
v19 = v23 + 1; /*0x1011d56a*/
if ( a2 >= 0 ) /*0x1011d56d*/
a6[v19++] = 0x80; /*0x1011d56f*/
v7[2] = 1; /*0x1011d574*/
}
a6[v19] = 0x80; /*0x1011d57c*/
v24 = v19 + 1; /*0x1011d583*/
a6[v24] = v32 | 0x80; /*0x1011d584*/
v25 = v24 + 1; /*0x1011d58a*/
if ( v7[2] == 1 ) /*0x1011d58e*/
{
if ( a2 >= 0 ) /*0x1011d59a*/
a6[v25++] = 0x80; /*0x1011d59c*/
v26 = v29; /*0x1011d5a1*/
a6[v25] = -127; /*0x1011d5a5*/
v27 = v25 + 1; /*0x1011d5a9*/
a6[v27] = (v26 >> 15) & 3; /*0x1011d5b2*/
a6[++v27] = BYTE1(v26) & 0x7F; /*0x1011d5be*/
a6[++v27] = (v26 >> 1) & 0x7F; /*0x1011d5c9*/
a6[v27 + 1] = (v34 >> 7) & 0x3F; /*0x1011d5d6*/
a6[++v27 + 1] = v34 & 0x7F; /*0x1011d5e2*/
a6[++v27 + 1] = v35 & 0x7C; /*0x1011d5ee*/
a6[++v27 + 1] = (v16 >> 7) & 0x3F; /*0x1011d5fb*/
a6[++v27 + 1] = v16 & 0x7F; /*0x1011d602*/
a6[++v27 + 1] = v7[15]; /*0x1011d60a*/
v27 += 2; /*0x1011d614*/
a6[v27] = v7[1] | 0xC0; /*0x1011d615*/
v7[3] = v32; /*0x1011d61d*/
return v27 + 1; /*0x1011d623*/
}
else
{
if ( a2 >= 0 ) /*0x1011d630*/
a6[v25++] = 0x80; /*0x1011d632*/
a6[v25] = -124; /*0x1011d641*/
a6[v25 + 1] = (v34 >> 7) & 0x3F; /*0x1011d645*/
v28 = v25 + 1; /*0x1011d64d*/
a6[v28 + 1] = v34 & 0x7F; /*0x1011d651*/
a6[++v28 + 1] = v35 & 0x7C; /*0x1011d65d*/
v28 += 2; /*0x1011d66a*/
a6[v28] = (v16 >> 7) & 0x3F; /*0x1011d66b*/
a6[++v28] = v16 | 0x80; /*0x1011d673*/
return v28 + 1; /*0x1011d678*/
}
}
else
{
v10 = a2; /*0x1011d401*/
v11 = 0; /*0x1011d409*/
if ( a2 >= 0 ) /*0x1011d40d*/
{
if ( a2 > 127 ) /*0x1011d426*/
{
do /*0x1011d43c*/
{
if ( v11 >= 2 ) /*0x1011d42b*/
break; /*0x1011d42b*/
v13 = v10 & 0x7F; /*0x1011d42f*/
v10 >>= 7; /*0x1011d432*/
a6[v11++] = v13; /*0x1011d435*/
}
while ( v10 > 127 ); /*0x1011d43c*/
}
a6[v11] = v10 | 0x80; /*0x1011d440*/
a6[v11 + 1] = -89; /*0x1011d446*/
a6[v11 + 2] = 0x80; /*0x1011d44c*/
return v11 + 3; /*0x1011d452*/
}
else
{
*a6 = -89; /*0x1011d411*/
a6[1] = 0x80; /*0x1011d417*/
return 2; /*0x1011d41d*/
}
}
}
