// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F620
// address: 0x1011f620
// end: 0x1011fac8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011F620(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v52 = a5 & 0x7F; /*0x1011f635*/
v6 = a3 & 0xF; /*0x1011f63d*/
v7 = a4 & 0x7F; /*0x1011f654*/
v50 = 26064 * a1 + 30 * v6; /*0x1011f657*/
v8 = 0; /*0x1011f65e*/
v42 = sub_1011B720(a1: v6, a2: a1, a3: v7, a4: (int)&v43); /*0x1011f66e*/
if ( v42 < 0 ) /*0x1011f672*/
{
v9 = a2; /*0x1011f674*/
v10 = 0; /*0x1011f67c*/
if ( a2 >= 0 ) /*0x1011f680*/
{
if ( a2 > 127 ) /*0x1011f699*/
{
do /*0x1011f6b4*/
{
if ( v10 >= 2 ) /*0x1011f6a3*/
break; /*0x1011f6a3*/
v12 = v9 & 0x7F; /*0x1011f6a7*/
v9 >>= 7; /*0x1011f6aa*/
a6[v10++] = v12; /*0x1011f6ad*/
}
while ( v9 > 127 ); /*0x1011f6b4*/
}
a6[v10] = v9 | 0x80; /*0x1011f6b8*/
a6[v10 + 1] = -89; /*0x1011f6be*/
a6[v10 + 2] = 0x80; /*0x1011f6c4*/
return v10 + 3; /*0x1011f6ca*/
}
else
{
*a6 = -89; /*0x1011f684*/
a6[1] = 0x80; /*0x1011f68a*/
return 2; /*0x1011f690*/
}
}
v13 = 26064 * a1 + 30 * v6; /*0x1011f6d0*/
if ( (unsigned __int8)byte_109B5DE4[v50] >= 0x80u ) /*0x1011f6df*/
{
if ( byte_109B61A5[26064 * a1] == 4 ) /*0x1011f6f1*/
{
v15 = sub_10128010(a1: v7); /*0x1011f6f8*/
if ( v15 < 0 ) /*0x1011f702*/
{
v13 = 26064 * a1 + 30 * v6; /*0x1011f73c*/
}
else
{
v8 = sub_1011D880(a1, a2, a3: v15 & 0xF, a4: (v15 >> 6) & 0x7F, a5: (int)a6); /*0x1011f721*/
v13 = 26064 * a1 + 30 * v6; /*0x1011f72c*/
if ( a2 >= 0 ) /*0x1011f730*/
a2 = 0; /*0x1011f732*/
}
}
v14 = 2; /*0x1011f740*/
}
else
{
v14 = (unsigned __int8)byte_109B5DE6[v50]; /*0x1011f6e1*/
}
v16 = byte_109B61A5[26064 * a1]; /*0x1011f74b*/
if ( v45 != 0 ) /*0x1011f751*/
{
if ( v16 == 3 && (unsigned __int8)byte_109B61A9[26064 * a1] == v6 ) /*0x1011f829*/
{
if ( (unsigned __int8)byte_109B5DE4[v13] >= 0x80u ) /*0x1011f832*/
{
v46 = 3; /*0x1011f851*/
byte_109B5DE2[v13] = 0; /*0x1011f859*/
}
else
{
v20 = byte_109B5DE2[v13] + 1; /*0x1011f843*/
v46 = 3 - (byte_109B5DE2[v13] != 0); /*0x1011f845*/
byte_109B5DE2[v13] = v20; /*0x1011f849*/
}
v47 = 95; /*0x1011f865*/
v48 = 31; /*0x1011f869*/
byte_109B61AA[26064 * a1] = 95; /*0x1011f871*/
}
else
{
if ( byte_109B61A7[26064 * a1] == 1 ) /*0x1011f880*/
LOBYTE(v52) = sub_1011B6F0(a1: v52); /*0x1011f88b*/
sub_10128360(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x1011f8a0*/
v47 |= 0x40u; /*0x1011f8af*/
v13 = 26064 * a1 + 30 * v6; /*0x1011f8b3*/
}
if ( v46 != 2 || v42 != 1 ) /*0x1011f8c3*/
*(__int16 *)((char *)&word_109B5DFC + v13) = v44; /*0x1011f8ca*/
v21 = (unsigned __int8)byte_109B5DE4[v13]; /*0x1011f8d1*/
v22 = *(unsigned __int16 *)((char *)&word_109B5DFC + v13); /*0x1011f8de*/
v23 = (unsigned __int8)byte_109B5DE5[v13]; /*0x1011f8e5*/
v24 = v7; /*0x1011f8ec*/
if ( v21 >= 0x80 ) /*0x1011f8f0*/
v24 = 60; /*0x1011f8f2*/
v19 = sub_1011B880(a1: v24, a2: v22, a3: v21, a4: v23); /*0x1011f8f7*/
v18 = v44; /*0x1011f8fc*/
}
else
{
if ( v16 == 3 && (unsigned __int8)byte_109B61A9[26064 * a1] == v6 ) /*0x1011f765*/
{
if ( (unsigned __int8)byte_109B5DE4[v13] >= 0x80u ) /*0x1011f76e*/
{
v46 = 3; /*0x1011f78d*/
byte_109B5DE2[v13] = 0; /*0x1011f795*/
}
else
{
v17 = byte_109B5DE2[v13] + 1; /*0x1011f77f*/
v46 = 3 - (byte_109B5DE2[v13] != 0); /*0x1011f781*/
byte_109B5DE2[v13] = v17; /*0x1011f785*/
}
v47 = 31; /*0x1011f7a1*/
v48 = 95; /*0x1011f7a5*/
byte_109B61AA[26064 * a1] = 31; /*0x1011f7ad*/
}
else
{
sub_10128030(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x1011f7c6*/
v48 |= 0x40u; /*0x1011f7d5*/
v13 = 26064 * a1 + 30 * v6; /*0x1011f7d9*/
}
if ( v46 == 2 && v42 == 1 ) /*0x1011f7e9*/
{
v18 = v44; /*0x1011f7f8*/
}
else
{
v18 = v44; /*0x1011f7eb*/
*(__int16 *)((char *)&word_109B5DFC + v13) = v44; /*0x1011f7ef*/
}
v19 = sub_1011B900(a1: v6, a2: v7, a3: a1, a4: *(__int16 *)((char *)&word_109B5DFC + v13)); /*0x1011f80e*/
}
v49 = v19; /*0x1011f90b*/
if ( (unsigned __int8)byte_109B5DE4[v50] >= 0x80u ) /*0x1011f90f*/
{
if ( v45 != 0 ) /*0x1011f925*/
v25 = 1008; /*0x1011f934*/
else
v25 = (unsigned __int16)word_104CF1C0[v18 & 0x7F]; /*0x1011f92a*/
}
else
{
v25 = (unsigned __int16)word_104CF1C0[v7]; /*0x1011f915*/
}
v26 = a2; /*0x1011f939*/
v27 = 0; /*0x1011f93d*/
v28 = a2; /*0x1011f941*/
v51 = 0; /*0x1011f943*/
if ( a2 >= 0 ) /*0x1011f947*/
{
if ( a2 > 127 ) /*0x1011f94c*/
{
do /*0x1011f974*/
{
if ( v27 >= 2 ) /*0x1011f953*/
break; /*0x1011f953*/
a6[v8 + v51] = v28 & 0x7F; /*0x1011f960*/
v19 = v49; /*0x1011f963*/
v28 >>= 7; /*0x1011f967*/
v27 = ++v51; /*0x1011f96c*/
}
while ( v28 > 127 ); /*0x1011f974*/
}
a6[v8 + v27] = v28 | 0x80; /*0x1011f97c*/
v26 = a2; /*0x1011f97f*/
++v27; /*0x1011f983*/
}
v29 = v27 + v8; /*0x1011f988*/
v30 = v46 - 1; /*0x1011f98a*/
if ( v46 != 1 ) /*0x1011f98b*/
{
a6[v29] = 0x80; /*0x1011f991*/
v31 = v29 + 1; /*0x1011f995*/
if ( v30 != 2 ) /*0x1011f999*/
{
a6[v31] = v47 | 0x80; /*0x1011f9a2*/
v32 = v31 + 1; /*0x1011f9a5*/
if ( v26 >= 0 ) /*0x1011f9a8*/
a6[v32++] = 0x80; /*0x1011f9aa*/
a6[v32] = -124; /*0x1011f9af*/
a6[v32 + 1] = (v25 >> 7) & 0x3F; /*0x1011f9bb*/
v33 = v32 + 1; /*0x1011f9c3*/
a6[v33 + 1] = v25 & 0x7F; /*0x1011f9c7*/
v33 += 2; /*0x1011f9cc*/
a6[v33] = v52 & 0x7C; /*0x1011f9d0*/
a6[++v33] = (v19 >> 7) & 0x3F; /*0x1011f9dc*/
a6[++v33] = v19 | 0x80; /*0x1011f9e2*/
return v33 + 1; /*0x1011f9ef*/
}
a6[v31] = v48 | 0x80; /*0x1011f9f7*/
v34 = v31 + 1; /*0x1011f9fa*/
if ( v26 >= 0 ) /*0x1011f9fd*/
a6[v34++] = 0x80; /*0x1011f9ff*/
a6[v34] = -118; /*0x1011fa04*/
v35 = v34 + 1; /*0x1011fa08*/
a6[v35] = -96; /*0x1011fa09*/
v29 = v35 + 1; /*0x1011fa0d*/
if ( v26 >= 0 ) /*0x1011fa10*/
a6[v29++] = 0x80; /*0x1011fa12*/
}
a6[v29] = 0x80; /*0x1011fa17*/
v36 = v29 + 1; /*0x1011fa1f*/
a6[v36] = v47 | 0x80; /*0x1011fa23*/
v37 = v36 + 1; /*0x1011fa26*/
if ( v26 >= 0 ) /*0x1011fa29*/
a6[v37++] = 0x80; /*0x1011fa2b*/
a6[v37] = -118; /*0x1011fa30*/
v38 = v37 + 1; /*0x1011fa34*/
a6[v38] = -112; /*0x1011fa35*/
v39 = v38 + 1; /*0x1011fa39*/
if ( v26 >= 0 ) /*0x1011fa3c*/
a6[v39++] = 0x80; /*0x1011fa3e*/
v40 = v43; /*0x1011fa43*/
a6[v39] = -127; /*0x1011fa47*/
v41 = v39 + 1; /*0x1011fa4b*/
a6[v41] = (v40 >> 15) & 3; /*0x1011fa54*/
a6[++v41] = BYTE1(v40) & 0x7F; /*0x1011fa60*/
a6[++v41] = (v40 >> 1) & 0x7F; /*0x1011fa6b*/
a6[v41 + 1] = (v25 >> 7) & 0x3F; /*0x1011fa76*/
a6[++v41 + 1] = v25 & 0x7F; /*0x1011fa82*/
v41 += 2; /*0x1011fa87*/
a6[v41] = v52 & 0x7C; /*0x1011fa8b*/
a6[v41 + 1] = (v19 >> 7) & 0x3F; /*0x1011fa96*/
a6[++v41 + 1] = v19 & 0x7F; /*0x1011fa9d*/
v41 += 2; /*0x1011faac*/
a6[v41] = byte_109B5DEF[v50]; /*0x1011faad*/
a6[++v41] = byte_109B5DE1[v50] | 0xC0; /*0x1011faba*/
return v41 + 1; /*0x1011f689*/
}
