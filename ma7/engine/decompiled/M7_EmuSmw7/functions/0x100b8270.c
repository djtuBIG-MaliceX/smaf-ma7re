// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8270
// address: 0x100b8270
// end: 0x100b8718
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B8270(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v52 = a5 & 0x7F; /*0x100b8285*/
v6 = a3 & 0xF; /*0x100b828d*/
v7 = a4 & 0x7F; /*0x100b82a4*/
v50 = 26064 * a1 + 30 * v6; /*0x100b82a7*/
v8 = 0; /*0x100b82ae*/
v42 = sub_100B4300(a1: v6, a2: a1, a3: v7, a4: (int)&v43); /*0x100b82be*/
if ( v42 < 0 ) /*0x100b82c2*/
{
v9 = a2; /*0x100b82c4*/
v10 = 0; /*0x100b82cc*/
if ( a2 >= 0 ) /*0x100b82d0*/
{
if ( a2 > 127 ) /*0x100b82e9*/
{
do /*0x100b8304*/
{
if ( v10 >= 2 ) /*0x100b82f3*/
break; /*0x100b82f3*/
v12 = v9 & 0x7F; /*0x100b82f7*/
v9 >>= 7; /*0x100b82fa*/
a6[v10++] = v12; /*0x100b82fd*/
}
while ( v9 > 127 ); /*0x100b8304*/
}
a6[v10] = v9 | 0x80; /*0x100b8308*/
a6[v10 + 1] = -89; /*0x100b830e*/
a6[v10 + 2] = 0x80; /*0x100b8314*/
return v10 + 3; /*0x100b831a*/
}
else
{
*a6 = -89; /*0x100b82d4*/
a6[1] = 0x80; /*0x100b82da*/
return 2; /*0x100b82e0*/
}
}
v13 = 26064 * a1 + 30 * v6; /*0x100b8320*/
if ( (unsigned __int8)byte_10975B7C[v50] >= 0x80u ) /*0x100b832f*/
{
if ( byte_10975F3D[26064 * a1] == 4 ) /*0x100b8341*/
{
v15 = sub_100C0C60(a1: v7); /*0x100b8348*/
if ( v15 < 0 ) /*0x100b8352*/
{
v13 = 26064 * a1 + 30 * v6; /*0x100b838c*/
}
else
{
v8 = sub_100B64D0(a1, a2, a3: v15 & 0xF, a4: (v15 >> 6) & 0x7F, a5: (int)a6); /*0x100b8371*/
v13 = 26064 * a1 + 30 * v6; /*0x100b837c*/
if ( a2 >= 0 ) /*0x100b8380*/
a2 = 0; /*0x100b8382*/
}
}
v14 = 2; /*0x100b8390*/
}
else
{
v14 = (unsigned __int8)byte_10975B7E[v50]; /*0x100b8331*/
}
v16 = byte_10975F3D[26064 * a1]; /*0x100b839b*/
if ( v45 != 0 ) /*0x100b83a1*/
{
if ( v16 == 3 && (unsigned __int8)byte_10975F41[26064 * a1] == v6 ) /*0x100b8479*/
{
if ( (unsigned __int8)byte_10975B7C[v13] >= 0x80u ) /*0x100b8482*/
{
v46 = 3; /*0x100b84a1*/
byte_10975B7A[v13] = 0; /*0x100b84a9*/
}
else
{
v20 = byte_10975B7A[v13] + 1; /*0x100b8493*/
v46 = 3 - (byte_10975B7A[v13] != 0); /*0x100b8495*/
byte_10975B7A[v13] = v20; /*0x100b8499*/
}
v47 = 95; /*0x100b84b5*/
v48 = 31; /*0x100b84b9*/
byte_10975F42[26064 * a1] = 95; /*0x100b84c1*/
}
else
{
if ( byte_10975F3F[26064 * a1] == 1 ) /*0x100b84d0*/
LOBYTE(v52) = sub_100B42D0(a1: v52); /*0x100b84db*/
sub_100C0FB0(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x100b84f0*/
v47 |= 0x40u; /*0x100b84ff*/
v13 = 26064 * a1 + 30 * v6; /*0x100b8503*/
}
if ( v46 != 2 || v42 != 1 ) /*0x100b8513*/
*(__int16 *)((char *)&word_10975B94 + v13) = v44; /*0x100b851a*/
v21 = (unsigned __int8)byte_10975B7C[v13]; /*0x100b8521*/
v22 = *(unsigned __int16 *)((char *)&word_10975B94 + v13); /*0x100b852e*/
v23 = (unsigned __int8)byte_10975B7D[v13]; /*0x100b8535*/
v24 = v7; /*0x100b853c*/
if ( v21 >= 0x80 ) /*0x100b8540*/
v24 = 60; /*0x100b8542*/
v19 = sub_100B4460(a1: v24, a2: v22, a3: v21, a4: v23); /*0x100b8547*/
v18 = v44; /*0x100b854c*/
}
else
{
if ( v16 == 3 && (unsigned __int8)byte_10975F41[26064 * a1] == v6 ) /*0x100b83b5*/
{
if ( (unsigned __int8)byte_10975B7C[v13] >= 0x80u ) /*0x100b83be*/
{
v46 = 3; /*0x100b83dd*/
byte_10975B7A[v13] = 0; /*0x100b83e5*/
}
else
{
v17 = byte_10975B7A[v13] + 1; /*0x100b83cf*/
v46 = 3 - (byte_10975B7A[v13] != 0); /*0x100b83d1*/
byte_10975B7A[v13] = v17; /*0x100b83d5*/
}
v47 = 31; /*0x100b83f1*/
v48 = 95; /*0x100b83f5*/
byte_10975F42[26064 * a1] = 31; /*0x100b83fd*/
}
else
{
sub_100C0C80(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x100b8416*/
v48 |= 0x40u; /*0x100b8425*/
v13 = 26064 * a1 + 30 * v6; /*0x100b8429*/
}
if ( v46 == 2 && v42 == 1 ) /*0x100b8439*/
{
v18 = v44; /*0x100b8448*/
}
else
{
v18 = v44; /*0x100b843b*/
*(__int16 *)((char *)&word_10975B94 + v13) = v44; /*0x100b843f*/
}
v19 = sub_100B44E0(a1: v6, a2: v7, a3: a1, a4: *(__int16 *)((char *)&word_10975B94 + v13)); /*0x100b845e*/
}
v49 = v19; /*0x100b855b*/
if ( (unsigned __int8)byte_10975B7C[v50] >= 0x80u ) /*0x100b855f*/
{
if ( v45 != 0 ) /*0x100b8575*/
v25 = 1008; /*0x100b8584*/
else
v25 = (unsigned __int16)word_104025F8[v18 & 0x7F]; /*0x100b857a*/
}
else
{
v25 = (unsigned __int16)word_104025F8[v7]; /*0x100b8565*/
}
v26 = a2; /*0x100b8589*/
v27 = 0; /*0x100b858d*/
v28 = a2; /*0x100b8591*/
v51 = 0; /*0x100b8593*/
if ( a2 >= 0 ) /*0x100b8597*/
{
if ( a2 > 127 ) /*0x100b859c*/
{
do /*0x100b85c4*/
{
if ( v27 >= 2 ) /*0x100b85a3*/
break; /*0x100b85a3*/
a6[v8 + v51] = v28 & 0x7F; /*0x100b85b0*/
v19 = v49; /*0x100b85b3*/
v28 >>= 7; /*0x100b85b7*/
v27 = ++v51; /*0x100b85bc*/
}
while ( v28 > 127 ); /*0x100b85c4*/
}
a6[v8 + v27] = v28 | 0x80; /*0x100b85cc*/
v26 = a2; /*0x100b85cf*/
++v27; /*0x100b85d3*/
}
v29 = v27 + v8; /*0x100b85d8*/
v30 = v46 - 1; /*0x100b85da*/
if ( v46 != 1 ) /*0x100b85db*/
{
a6[v29] = 0x80; /*0x100b85e1*/
v31 = v29 + 1; /*0x100b85e5*/
if ( v30 != 2 ) /*0x100b85e9*/
{
a6[v31] = v47 | 0x80; /*0x100b85f2*/
v32 = v31 + 1; /*0x100b85f5*/
if ( v26 >= 0 ) /*0x100b85f8*/
a6[v32++] = 0x80; /*0x100b85fa*/
a6[v32] = -124; /*0x100b85ff*/
a6[v32 + 1] = (v25 >> 7) & 0x3F; /*0x100b860b*/
v33 = v32 + 1; /*0x100b8613*/
a6[v33 + 1] = v25 & 0x7F; /*0x100b8617*/
v33 += 2; /*0x100b861c*/
a6[v33] = v52 & 0x7C; /*0x100b8620*/
a6[++v33] = (v19 >> 7) & 0x3F; /*0x100b862c*/
a6[++v33] = v19 | 0x80; /*0x100b8632*/
return v33 + 1; /*0x100b863f*/
}
a6[v31] = v48 | 0x80; /*0x100b8647*/
v34 = v31 + 1; /*0x100b864a*/
if ( v26 >= 0 ) /*0x100b864d*/
a6[v34++] = 0x80; /*0x100b864f*/
a6[v34] = -118; /*0x100b8654*/
v35 = v34 + 1; /*0x100b8658*/
a6[v35] = -96; /*0x100b8659*/
v29 = v35 + 1; /*0x100b865d*/
if ( v26 >= 0 ) /*0x100b8660*/
a6[v29++] = 0x80; /*0x100b8662*/
}
a6[v29] = 0x80; /*0x100b8667*/
v36 = v29 + 1; /*0x100b866f*/
a6[v36] = v47 | 0x80; /*0x100b8673*/
v37 = v36 + 1; /*0x100b8676*/
if ( v26 >= 0 ) /*0x100b8679*/
a6[v37++] = 0x80; /*0x100b867b*/
a6[v37] = -118; /*0x100b8680*/
v38 = v37 + 1; /*0x100b8684*/
a6[v38] = -112; /*0x100b8685*/
v39 = v38 + 1; /*0x100b8689*/
if ( v26 >= 0 ) /*0x100b868c*/
a6[v39++] = 0x80; /*0x100b868e*/
v40 = v43; /*0x100b8693*/
a6[v39] = -127; /*0x100b8697*/
v41 = v39 + 1; /*0x100b869b*/
a6[v41] = (v40 >> 15) & 3; /*0x100b86a4*/
a6[++v41] = BYTE1(v40) & 0x7F; /*0x100b86b0*/
a6[++v41] = (v40 >> 1) & 0x7F; /*0x100b86bb*/
a6[v41 + 1] = (v25 >> 7) & 0x3F; /*0x100b86c6*/
a6[++v41 + 1] = v25 & 0x7F; /*0x100b86d2*/
v41 += 2; /*0x100b86d7*/
a6[v41] = v52 & 0x7C; /*0x100b86db*/
a6[v41 + 1] = (v19 >> 7) & 0x3F; /*0x100b86e6*/
a6[++v41 + 1] = v19 & 0x7F; /*0x100b86ed*/
v41 += 2; /*0x100b86fc*/
a6[v41] = byte_10975B87[v50]; /*0x100b86fd*/
a6[++v41] = byte_10975B79[v50] | 0xC0; /*0x100b870a*/
return v41 + 1; /*0x100b82d9*/
}
