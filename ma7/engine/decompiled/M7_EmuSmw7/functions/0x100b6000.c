// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6000
// address: 0x100b6000
// end: 0x100b62cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6000(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v35 = a5 & 0x7F; /*0x100b601a*/
v6 = a3 & 0xF; /*0x100b601e*/
v7 = &byte_10975B78[26064 * a1 + 30 * v6]; /*0x100b602e*/
v8 = a4 & 0x7F; /*0x100b6039*/
v33 = v8; /*0x100b6041*/
v9 = sub_100B4300(a1: v6, a2: a1, a3: v8, a4: (int)&v29); /*0x100b6045*/
if ( v9 >= 0 ) /*0x100b604f*/
{
v14 = v7[2] + 1; /*0x100b60ab*/
v15 = v6 + 8 * a1; /*0x100b60b0*/
v7[2] = v14; /*0x100b60b3*/
if ( v14 == 1 || v9 != 1 || (unsigned __int8)v7[4] >= 0x80u ) /*0x100b60c1*/
*((_WORD *)v7 + 14) = v30; /*0x100b60c8*/
if ( v31 != 0 ) /*0x100b60d2*/
{
if ( a2 >= 0 ) /*0x100b60f1*/
LOBYTE(v35) = sub_100B42D0(a1: v35); /*0x100b60fc*/
v16 = sub_100B45D0(a1: v33, a2: *((unsigned __int16 *)v7 + 14), a3: v6, a4: a1); /*0x100b610b*/
v15 |= 0x40u; /*0x100b6113*/
}
else
{
v16 = sub_100B4540(a1, a2: *((_WORD *)v7 + 14), a3: v6, a4: v33); /*0x100b60e1*/
}
v32 = v15; /*0x100b611a*/
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x100b611e*/
{
if ( v31 != 0 ) /*0x100b6138*/
v34 = 1008; /*0x100b614f*/
else
v34 = (unsigned __int16)word_104025F8[v30 & 0x7F]; /*0x100b6149*/
}
else
{
v34 = (unsigned __int16)word_104025F8[v33]; /*0x100b612c*/
}
v17 = a2; /*0x100b6157*/
v18 = 0; /*0x100b615f*/
if ( a2 >= 0 ) /*0x100b6163*/
{
if ( a2 > 127 ) /*0x100b616c*/
{
do /*0x100b6184*/
{
if ( v18 >= 2 ) /*0x100b6173*/
break; /*0x100b6173*/
v20 = v17 & 0x7F; /*0x100b6177*/
v17 >>= 7; /*0x100b617a*/
a6[v18++] = v20; /*0x100b617d*/
}
while ( v17 > 127 ); /*0x100b6184*/
}
a6[v18] = v17 | 0x80; /*0x100b6189*/
v19 = v18 + 1; /*0x100b618c*/
}
else
{
v19 = 0; /*0x100b6165*/
}
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x100b6193*/
{
a6[v19] = 0x80; /*0x100b6199*/
v21 = v19 + 1; /*0x100b61a0*/
a6[v21] = v7[3] | 0x80; /*0x100b61a4*/
v22 = v21 + 1; /*0x100b61a7*/
if ( a2 >= 0 ) /*0x100b61aa*/
a6[v22++] = 0x80; /*0x100b61ac*/
a6[v22] = -118; /*0x100b61b1*/
v23 = v22 + 1; /*0x100b61b5*/
a6[v23] = -112; /*0x100b61b6*/
v19 = v23 + 1; /*0x100b61ba*/
if ( a2 >= 0 ) /*0x100b61bd*/
a6[v19++] = 0x80; /*0x100b61bf*/
v7[2] = 1; /*0x100b61c4*/
}
a6[v19] = 0x80; /*0x100b61cc*/
v24 = v19 + 1; /*0x100b61d3*/
a6[v24] = v32 | 0x80; /*0x100b61d4*/
v25 = v24 + 1; /*0x100b61da*/
if ( v7[2] == 1 ) /*0x100b61de*/
{
if ( a2 >= 0 ) /*0x100b61ea*/
a6[v25++] = 0x80; /*0x100b61ec*/
v26 = v29; /*0x100b61f1*/
a6[v25] = -127; /*0x100b61f5*/
v27 = v25 + 1; /*0x100b61f9*/
a6[v27] = (v26 >> 15) & 3; /*0x100b6202*/
a6[++v27] = BYTE1(v26) & 0x7F; /*0x100b620e*/
a6[++v27] = (v26 >> 1) & 0x7F; /*0x100b6219*/
a6[v27 + 1] = (v34 >> 7) & 0x3F; /*0x100b6226*/
a6[++v27 + 1] = v34 & 0x7F; /*0x100b6232*/
a6[++v27 + 1] = v35 & 0x7C; /*0x100b623e*/
a6[++v27 + 1] = (v16 >> 7) & 0x3F; /*0x100b624b*/
a6[++v27 + 1] = v16 & 0x7F; /*0x100b6252*/
a6[++v27 + 1] = v7[15]; /*0x100b625a*/
v27 += 2; /*0x100b6264*/
a6[v27] = v7[1] | 0xC0; /*0x100b6265*/
v7[3] = v32; /*0x100b626d*/
return v27 + 1; /*0x100b6273*/
}
else
{
if ( a2 >= 0 ) /*0x100b6280*/
a6[v25++] = 0x80; /*0x100b6282*/
a6[v25] = -124; /*0x100b6291*/
a6[v25 + 1] = (v34 >> 7) & 0x3F; /*0x100b6295*/
v28 = v25 + 1; /*0x100b629d*/
a6[v28 + 1] = v34 & 0x7F; /*0x100b62a1*/
a6[++v28 + 1] = v35 & 0x7C; /*0x100b62ad*/
v28 += 2; /*0x100b62ba*/
a6[v28] = (v16 >> 7) & 0x3F; /*0x100b62bb*/
a6[++v28] = v16 | 0x80; /*0x100b62c3*/
return v28 + 1; /*0x100b62c8*/
}
}
else
{
v10 = a2; /*0x100b6051*/
v11 = 0; /*0x100b6059*/
if ( a2 >= 0 ) /*0x100b605d*/
{
if ( a2 > 127 ) /*0x100b6076*/
{
do /*0x100b608c*/
{
if ( v11 >= 2 ) /*0x100b607b*/
break; /*0x100b607b*/
v13 = v10 & 0x7F; /*0x100b607f*/
v10 >>= 7; /*0x100b6082*/
a6[v11++] = v13; /*0x100b6085*/
}
while ( v10 > 127 ); /*0x100b608c*/
}
a6[v11] = v10 | 0x80; /*0x100b6090*/
a6[v11 + 1] = -89; /*0x100b6096*/
a6[v11 + 2] = 0x80; /*0x100b609c*/
return v11 + 3; /*0x100b60a2*/
}
else
{
*a6 = -89; /*0x100b6061*/
a6[1] = 0x80; /*0x100b6067*/
return 2; /*0x100b606d*/
}
}
}
