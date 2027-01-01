// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101848E0
// address: 0x101848e0
// end: 0x10184baf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101848E0(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v35 = a5 & 0x7F; /*0x101848fa*/
v6 = a3 & 0xF; /*0x101848fe*/
v7 = &byte_109F6048[26064 * a1 + 30 * v6]; /*0x1018490e*/
v8 = a4 & 0x7F; /*0x10184919*/
v33 = v8; /*0x10184921*/
v9 = sub_10182C80(a1: v6, a2: a1, a3: v8, a4: (int)&v29); /*0x10184925*/
if ( v9 >= 0 ) /*0x1018492f*/
{
v14 = v7[2] + 1; /*0x1018498b*/
v15 = v6 + 8 * a1; /*0x10184990*/
v7[2] = v14; /*0x10184993*/
if ( v14 == 1 || v9 != 1 || (unsigned __int8)v7[4] >= 0x80u ) /*0x101849a1*/
*((_WORD *)v7 + 14) = v30; /*0x101849a8*/
if ( v31 != 0 ) /*0x101849b2*/
{
if ( a2 >= 0 ) /*0x101849d1*/
LOBYTE(v35) = sub_10182C50(a1: v35); /*0x101849dc*/
v16 = sub_10182F50(a1: v33, a2: *((unsigned __int16 *)v7 + 14), a3: v6, a4: a1); /*0x101849eb*/
v15 |= 0x40u; /*0x101849f3*/
}
else
{
v16 = sub_10182EC0(a1, a2: *((_WORD *)v7 + 14), a3: v6, a4: v33); /*0x101849c1*/
}
v32 = v15; /*0x101849fa*/
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x101849fe*/
{
if ( v31 != 0 ) /*0x10184a18*/
v34 = 1008; /*0x10184a2f*/
else
v34 = (unsigned __int16)word_1059BD88[v30 & 0x7F]; /*0x10184a29*/
}
else
{
v34 = (unsigned __int16)word_1059BD88[v33]; /*0x10184a0c*/
}
v17 = a2; /*0x10184a37*/
v18 = 0; /*0x10184a3f*/
if ( a2 >= 0 ) /*0x10184a43*/
{
if ( a2 > 127 ) /*0x10184a4c*/
{
do /*0x10184a64*/
{
if ( v18 >= 2 ) /*0x10184a53*/
break; /*0x10184a53*/
v20 = v17 & 0x7F; /*0x10184a57*/
v17 >>= 7; /*0x10184a5a*/
a6[v18++] = v20; /*0x10184a5d*/
}
while ( v17 > 127 ); /*0x10184a64*/
}
a6[v18] = v17 | 0x80; /*0x10184a69*/
v19 = v18 + 1; /*0x10184a6c*/
}
else
{
v19 = 0; /*0x10184a45*/
}
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x10184a73*/
{
a6[v19] = 0x80; /*0x10184a79*/
v21 = v19 + 1; /*0x10184a80*/
a6[v21] = v7[3] | 0x80; /*0x10184a84*/
v22 = v21 + 1; /*0x10184a87*/
if ( a2 >= 0 ) /*0x10184a8a*/
a6[v22++] = 0x80; /*0x10184a8c*/
a6[v22] = -118; /*0x10184a91*/
v23 = v22 + 1; /*0x10184a95*/
a6[v23] = -112; /*0x10184a96*/
v19 = v23 + 1; /*0x10184a9a*/
if ( a2 >= 0 ) /*0x10184a9d*/
a6[v19++] = 0x80; /*0x10184a9f*/
v7[2] = 1; /*0x10184aa4*/
}
a6[v19] = 0x80; /*0x10184aac*/
v24 = v19 + 1; /*0x10184ab3*/
a6[v24] = v32 | 0x80; /*0x10184ab4*/
v25 = v24 + 1; /*0x10184aba*/
if ( v7[2] == 1 ) /*0x10184abe*/
{
if ( a2 >= 0 ) /*0x10184aca*/
a6[v25++] = 0x80; /*0x10184acc*/
v26 = v29; /*0x10184ad1*/
a6[v25] = -127; /*0x10184ad5*/
v27 = v25 + 1; /*0x10184ad9*/
a6[v27] = (v26 >> 15) & 3; /*0x10184ae2*/
a6[++v27] = BYTE1(v26) & 0x7F; /*0x10184aee*/
a6[++v27] = (v26 >> 1) & 0x7F; /*0x10184af9*/
a6[v27 + 1] = (v34 >> 7) & 0x3F; /*0x10184b06*/
a6[++v27 + 1] = v34 & 0x7F; /*0x10184b12*/
a6[++v27 + 1] = v35 & 0x7C; /*0x10184b1e*/
a6[++v27 + 1] = (v16 >> 7) & 0x3F; /*0x10184b2b*/
a6[++v27 + 1] = v16 & 0x7F; /*0x10184b32*/
a6[++v27 + 1] = v7[15]; /*0x10184b3a*/
v27 += 2; /*0x10184b44*/
a6[v27] = v7[1] | 0xC0; /*0x10184b45*/
v7[3] = v32; /*0x10184b4d*/
return v27 + 1; /*0x10184b53*/
}
else
{
if ( a2 >= 0 ) /*0x10184b60*/
a6[v25++] = 0x80; /*0x10184b62*/
a6[v25] = -124; /*0x10184b71*/
a6[v25 + 1] = (v34 >> 7) & 0x3F; /*0x10184b75*/
v28 = v25 + 1; /*0x10184b7d*/
a6[v28 + 1] = v34 & 0x7F; /*0x10184b81*/
a6[++v28 + 1] = v35 & 0x7C; /*0x10184b8d*/
v28 += 2; /*0x10184b9a*/
a6[v28] = (v16 >> 7) & 0x3F; /*0x10184b9b*/
a6[++v28] = v16 | 0x80; /*0x10184ba3*/
return v28 + 1; /*0x10184ba8*/
}
}
else
{
v10 = a2; /*0x10184931*/
v11 = 0; /*0x10184939*/
if ( a2 >= 0 ) /*0x1018493d*/
{
if ( a2 > 127 ) /*0x10184956*/
{
do /*0x1018496c*/
{
if ( v11 >= 2 ) /*0x1018495b*/
break; /*0x1018495b*/
v13 = v10 & 0x7F; /*0x1018495f*/
v10 >>= 7; /*0x10184962*/
a6[v11++] = v13; /*0x10184965*/
}
while ( v10 > 127 ); /*0x1018496c*/
}
a6[v11] = v10 | 0x80; /*0x10184970*/
a6[v11 + 1] = -89; /*0x10184976*/
a6[v11 + 2] = 0x80; /*0x1018497c*/
return v11 + 3; /*0x10184982*/
}
else
{
*a6 = -89; /*0x10184941*/
a6[1] = 0x80; /*0x10184947*/
return 2; /*0x1018494d*/
}
}
}
