// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C420
// address: 0x1025c420
// end: 0x1025c8c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025C420(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
{
int v6; // ebp
int v7; // ebx
unsigned int v8; // edi
int v9; // eax
unsigned int v10; // ecx
char v12; // dl
int v13; // eax
int v14; // ecx
int v15; // eax
char v16; // dl
char v17; // cl
char v18; // si
unsigned int v19; // eax
char v20; // cl
unsigned int v21; // ecx
int v22; // edx
int v23; // esi
char v24; // al
unsigned int v25; // edx
int v26; // ebp
unsigned int v27; // esi
int v28; // ecx
unsigned int v29; // edi
int v30; // ecx
unsigned int v31; // edi
unsigned int v32; // edi
unsigned int v33; // edi
unsigned int v34; // edi
unsigned int v35; // edi
unsigned int v36; // edi
unsigned int v37; // edi
unsigned int v38; // edi
unsigned int v39; // edi
unsigned int v40; // esi
unsigned int v41; // edi
int v42; // [esp+10h] [ebp-18h]
unsigned int v43; // [esp+14h] [ebp-14h] BYREF
__int16 v44; // [esp+18h] [ebp-10h]
char v45; // [esp+1Ah] [ebp-Eh]
int v46; // [esp+1Ch] [ebp-Ch] BYREF
int v47; // [esp+20h] [ebp-8h]
int v48; // [esp+24h] [ebp-4h]
unsigned int v49; // [esp+2Ch] [ebp+4h]
int v50; // [esp+34h] [ebp+Ch]
int v51; // [esp+38h] [ebp+10h]
int v52; // [esp+3Ch] [ebp+14h]

v52 = a5 & 0x7F; /*0x1025c435*/
v6 = a3 & 0xF; /*0x1025c43d*/
v7 = a4 & 0x7F; /*0x1025c454*/
v50 = 26064 * a1 + 30 * v6; /*0x1025c457*/
v8 = 0; /*0x1025c45e*/
v42 = sub_102584C0(a1: v6, a2: a1, a3: v7, a4: (int)&v43); /*0x1025c46e*/
if ( v42 < 0 ) /*0x1025c472*/
{
v9 = a2; /*0x1025c474*/
v10 = 0; /*0x1025c47c*/
if ( a2 >= 0 ) /*0x1025c480*/
{
if ( a2 > 127 ) /*0x1025c499*/
{
do /*0x1025c4b4*/
{
if ( v10 >= 2 ) /*0x1025c4a3*/
break; /*0x1025c4a3*/
v12 = v9 & 0x7F; /*0x1025c4a7*/
v9 >>= 7; /*0x1025c4aa*/
a6[v10++] = v12; /*0x1025c4ad*/
}
while ( v9 > 127 ); /*0x1025c4b4*/
}
a6[v10] = v9 | 0x80; /*0x1025c4b8*/
a6[v10 + 1] = -89; /*0x1025c4be*/
a6[v10 + 2] = 0x80; /*0x1025c4c4*/
return v10 + 3; /*0x1025c4ca*/
}
else
{
*a6 = -89; /*0x1025c484*/
a6[1] = 0x80; /*0x1025c48a*/
return 2; /*0x1025c490*/
}
}
v13 = 26064 * a1 + 30 * v6; /*0x1025c4d0*/
if ( (unsigned __int8)byte_10A90B24[v50] >= 0x80u ) /*0x1025c4df*/
{
if ( byte_10A90EE5[26064 * a1] == 4 ) /*0x1025c4f1*/
{
v15 = sub_10264E10(a1: v7); /*0x1025c4f8*/
if ( v15 < 0 ) /*0x1025c502*/
{
v13 = 26064 * a1 + 30 * v6; /*0x1025c53c*/
}
else
{
v8 = sub_1025A680(a1, a2, a3: v15 & 0xF, a4: (v15 >> 6) & 0x7F, a5: (int)a6); /*0x1025c521*/
v13 = 26064 * a1 + 30 * v6; /*0x1025c52c*/
if ( a2 >= 0 ) /*0x1025c530*/
a2 = 0; /*0x1025c532*/
}
}
v14 = 2; /*0x1025c540*/
}
else
{
v14 = (unsigned __int8)byte_10A90B26[v50]; /*0x1025c4e1*/
}
v16 = byte_10A90EE5[26064 * a1]; /*0x1025c54b*/
if ( v45 != 0 ) /*0x1025c551*/
{
if ( v16 == 3 && (unsigned __int8)byte_10A90EE9[26064 * a1] == v6 ) /*0x1025c629*/
{
if ( (unsigned __int8)byte_10A90B24[v13] >= 0x80u ) /*0x1025c632*/
{
v46 = 3; /*0x1025c651*/
byte_10A90B22[v13] = 0; /*0x1025c659*/
}
else
{
v20 = byte_10A90B22[v13] + 1; /*0x1025c643*/
v46 = 3 - (byte_10A90B22[v13] != 0); /*0x1025c645*/
byte_10A90B22[v13] = v20; /*0x1025c649*/
}
v47 = 95; /*0x1025c665*/
v48 = 31; /*0x1025c669*/
byte_10A90EEA[26064 * a1] = 95; /*0x1025c671*/
}
else
{
if ( byte_10A90EE7[26064 * a1] == 1 ) /*0x1025c680*/
LOBYTE(v52) = sub_10258490(a1: v52); /*0x1025c68b*/
sub_10265160(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x1025c6a0*/
v47 |= 0x40u; /*0x1025c6af*/
v13 = 26064 * a1 + 30 * v6; /*0x1025c6b3*/
}
if ( v46 != 2 || v42 != 1 ) /*0x1025c6c3*/
*(__int16 *)((char *)&word_10A90B3C + v13) = v44; /*0x1025c6ca*/
v21 = (unsigned __int8)byte_10A90B24[v13]; /*0x1025c6d1*/
v22 = *(unsigned __int16 *)((char *)&word_10A90B3C + v13); /*0x1025c6de*/
v23 = (unsigned __int8)byte_10A90B25[v13]; /*0x1025c6e5*/
v24 = v7; /*0x1025c6ec*/
if ( v21 >= 0x80 ) /*0x1025c6f0*/
v24 = 60; /*0x1025c6f2*/
v19 = sub_10258620(a1: v24, a2: v22, a3: v21, a4: v23); /*0x1025c6f7*/
v18 = v44; /*0x1025c6fc*/
}
else
{
if ( v16 == 3 && (unsigned __int8)byte_10A90EE9[26064 * a1] == v6 ) /*0x1025c565*/
{
if ( (unsigned __int8)byte_10A90B24[v13] >= 0x80u ) /*0x1025c56e*/
{
v46 = 3; /*0x1025c58d*/
byte_10A90B22[v13] = 0; /*0x1025c595*/
}
else
{
v17 = byte_10A90B22[v13] + 1; /*0x1025c57f*/
v46 = 3 - (byte_10A90B22[v13] != 0); /*0x1025c581*/
byte_10A90B22[v13] = v17; /*0x1025c585*/
}
v47 = 31; /*0x1025c5a1*/
v48 = 95; /*0x1025c5a5*/
byte_10A90EEA[26064 * a1] = 31; /*0x1025c5ad*/
}
else
{
sub_10264E30(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x1025c5c6*/
v48 |= 0x40u; /*0x1025c5d5*/
v13 = 26064 * a1 + 30 * v6; /*0x1025c5d9*/
}
if ( v46 == 2 && v42 == 1 ) /*0x1025c5e9*/
{
v18 = v44; /*0x1025c5f8*/
}
else
{
v18 = v44; /*0x1025c5eb*/
*(__int16 *)((char *)&word_10A90B3C + v13) = v44; /*0x1025c5ef*/
}
v19 = sub_102586A0(a1: v6, a2: v7, a3: a1, a4: *(__int16 *)((char *)&word_10A90B3C + v13)); /*0x1025c60e*/
}
v49 = v19; /*0x1025c70b*/
if ( (unsigned __int8)byte_10A90B24[v50] >= 0x80u ) /*0x1025c70f*/
{
if ( v45 != 0 ) /*0x1025c725*/
v25 = 1008; /*0x1025c734*/
else
v25 = (unsigned __int16)word_10736988[v18 & 0x7F]; /*0x1025c72a*/
}
else
{
v25 = (unsigned __int16)word_10736988[v7]; /*0x1025c715*/
}
v26 = a2; /*0x1025c739*/
v27 = 0; /*0x1025c73d*/
v28 = a2; /*0x1025c741*/
v51 = 0; /*0x1025c743*/
if ( a2 >= 0 ) /*0x1025c747*/
{
if ( a2 > 127 ) /*0x1025c74c*/
{
do /*0x1025c774*/
{
if ( v27 >= 2 ) /*0x1025c753*/
break; /*0x1025c753*/
a6[v8 + v51] = v28 & 0x7F; /*0x1025c760*/
v19 = v49; /*0x1025c763*/
v28 >>= 7; /*0x1025c767*/
v27 = ++v51; /*0x1025c76c*/
}
while ( v28 > 127 ); /*0x1025c774*/
}
a6[v8 + v27] = v28 | 0x80; /*0x1025c77c*/
v26 = a2; /*0x1025c77f*/
++v27; /*0x1025c783*/
}
v29 = v27 + v8; /*0x1025c788*/
v30 = v46 - 1; /*0x1025c78a*/
if ( v46 != 1 ) /*0x1025c78b*/
{
a6[v29] = 0x80; /*0x1025c791*/
v31 = v29 + 1; /*0x1025c795*/
if ( v30 != 2 ) /*0x1025c799*/
{
a6[v31] = v47 | 0x80; /*0x1025c7a2*/
v32 = v31 + 1; /*0x1025c7a5*/
if ( v26 >= 0 ) /*0x1025c7a8*/
a6[v32++] = 0x80; /*0x1025c7aa*/
a6[v32] = -124; /*0x1025c7af*/
a6[v32 + 1] = (v25 >> 7) & 0x3F; /*0x1025c7bb*/
v33 = v32 + 1; /*0x1025c7c3*/
a6[v33 + 1] = v25 & 0x7F; /*0x1025c7c7*/
v33 += 2; /*0x1025c7cc*/
a6[v33] = v52 & 0x7C; /*0x1025c7d0*/
a6[++v33] = (v19 >> 7) & 0x3F; /*0x1025c7dc*/
a6[++v33] = v19 | 0x80; /*0x1025c7e2*/
return v33 + 1; /*0x1025c7ef*/
}
a6[v31] = v48 | 0x80; /*0x1025c7f7*/
v34 = v31 + 1; /*0x1025c7fa*/
if ( v26 >= 0 ) /*0x1025c7fd*/
a6[v34++] = 0x80; /*0x1025c7ff*/
a6[v34] = -118; /*0x1025c804*/
v35 = v34 + 1; /*0x1025c808*/
a6[v35] = -96; /*0x1025c809*/
v29 = v35 + 1; /*0x1025c80d*/
if ( v26 >= 0 ) /*0x1025c810*/
a6[v29++] = 0x80; /*0x1025c812*/
}
a6[v29] = 0x80; /*0x1025c817*/
v36 = v29 + 1; /*0x1025c81f*/
a6[v36] = v47 | 0x80; /*0x1025c823*/
v37 = v36 + 1; /*0x1025c826*/
if ( v26 >= 0 ) /*0x1025c829*/
a6[v37++] = 0x80; /*0x1025c82b*/
a6[v37] = -118; /*0x1025c830*/
v38 = v37 + 1; /*0x1025c834*/
a6[v38] = -112; /*0x1025c835*/
v39 = v38 + 1; /*0x1025c839*/
if ( v26 >= 0 ) /*0x1025c83c*/
a6[v39++] = 0x80; /*0x1025c83e*/
v40 = v43; /*0x1025c843*/
a6[v39] = -127; /*0x1025c847*/
v41 = v39 + 1; /*0x1025c84b*/
a6[v41] = (v40 >> 15) & 3; /*0x1025c854*/
a6[++v41] = BYTE1(v40) & 0x7F; /*0x1025c860*/
a6[++v41] = (v40 >> 1) & 0x7F; /*0x1025c86b*/
a6[v41 + 1] = (v25 >> 7) & 0x3F; /*0x1025c876*/
a6[++v41 + 1] = v25 & 0x7F; /*0x1025c882*/
v41 += 2; /*0x1025c887*/
a6[v41] = v52 & 0x7C; /*0x1025c88b*/
a6[v41 + 1] = (v19 >> 7) & 0x3F; /*0x1025c896*/
a6[++v41 + 1] = v19 & 0x7F; /*0x1025c89d*/
v41 += 2; /*0x1025c8ac*/
a6[v41] = byte_10A90B2F[v50]; /*0x1025c8ad*/
a6[++v41] = byte_10A90B21[v50] | 0xC0; /*0x1025c8ba*/
return v41 + 1; /*0x1025c489*/
}
