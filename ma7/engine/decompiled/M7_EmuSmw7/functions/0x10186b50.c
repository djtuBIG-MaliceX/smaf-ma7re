// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10186B50
// address: 0x10186b50
// end: 0x10186ff8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10186B50(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v52 = a5 & 0x7F; /*0x10186b65*/
v6 = a3 & 0xF; /*0x10186b6d*/
v7 = a4 & 0x7F; /*0x10186b84*/
v50 = 26064 * a1 + 30 * v6; /*0x10186b87*/
v8 = 0; /*0x10186b8e*/
v42 = sub_10182C80(a1: v6, a2: a1, a3: v7, a4: (int)&v43); /*0x10186b9e*/
if ( v42 < 0 ) /*0x10186ba2*/
{
v9 = a2; /*0x10186ba4*/
v10 = 0; /*0x10186bac*/
if ( a2 >= 0 ) /*0x10186bb0*/
{
if ( a2 > 127 ) /*0x10186bc9*/
{
do /*0x10186be4*/
{
if ( v10 >= 2 ) /*0x10186bd3*/
break; /*0x10186bd3*/
v12 = v9 & 0x7F; /*0x10186bd7*/
v9 >>= 7; /*0x10186bda*/
a6[v10++] = v12; /*0x10186bdd*/
}
while ( v9 > 127 ); /*0x10186be4*/
}
a6[v10] = v9 | 0x80; /*0x10186be8*/
a6[v10 + 1] = -89; /*0x10186bee*/
a6[v10 + 2] = 0x80; /*0x10186bf4*/
return v10 + 3; /*0x10186bfa*/
}
else
{
*a6 = -89; /*0x10186bb4*/
a6[1] = 0x80; /*0x10186bba*/
return 2; /*0x10186bc0*/
}
}
v13 = 26064 * a1 + 30 * v6; /*0x10186c00*/
if ( (unsigned __int8)byte_109F604C[v50] >= 0x80u ) /*0x10186c0f*/
{
if ( byte_109F640D[26064 * a1] == 4 ) /*0x10186c21*/
{
v15 = sub_1018F1B0(a1: v7); /*0x10186c28*/
if ( v15 < 0 ) /*0x10186c32*/
{
v13 = 26064 * a1 + 30 * v6; /*0x10186c6c*/
}
else
{
v8 = sub_10184DB0(a1, a2, a3: v15 & 0xF, a4: (v15 >> 6) & 0x7F, a5: (int)a6); /*0x10186c51*/
v13 = 26064 * a1 + 30 * v6; /*0x10186c5c*/
if ( a2 >= 0 ) /*0x10186c60*/
a2 = 0; /*0x10186c62*/
}
}
v14 = 2; /*0x10186c70*/
}
else
{
v14 = (unsigned __int8)byte_109F604E[v50]; /*0x10186c11*/
}
v16 = byte_109F640D[26064 * a1]; /*0x10186c7b*/
if ( v45 != 0 ) /*0x10186c81*/
{
if ( v16 == 3 && (unsigned __int8)byte_109F6411[26064 * a1] == v6 ) /*0x10186d59*/
{
if ( (unsigned __int8)byte_109F604C[v13] >= 0x80u ) /*0x10186d62*/
{
v46 = 3; /*0x10186d81*/
byte_109F604A[v13] = 0; /*0x10186d89*/
}
else
{
v20 = byte_109F604A[v13] + 1; /*0x10186d73*/
v46 = 3 - (byte_109F604A[v13] != 0); /*0x10186d75*/
byte_109F604A[v13] = v20; /*0x10186d79*/
}
v47 = 95; /*0x10186d95*/
v48 = 31; /*0x10186d99*/
byte_109F6412[26064 * a1] = 95; /*0x10186da1*/
}
else
{
if ( byte_109F640F[26064 * a1] == 1 ) /*0x10186db0*/
LOBYTE(v52) = sub_10182C50(a1: v52); /*0x10186dbb*/
sub_1018F500(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x10186dd0*/
v47 |= 0x40u; /*0x10186ddf*/
v13 = 26064 * a1 + 30 * v6; /*0x10186de3*/
}
if ( v46 != 2 || v42 != 1 ) /*0x10186df3*/
*(__int16 *)((char *)&word_109F6064 + v13) = v44; /*0x10186dfa*/
v21 = (unsigned __int8)byte_109F604C[v13]; /*0x10186e01*/
v22 = *(unsigned __int16 *)((char *)&word_109F6064 + v13); /*0x10186e0e*/
v23 = (unsigned __int8)byte_109F604D[v13]; /*0x10186e15*/
v24 = v7; /*0x10186e1c*/
if ( v21 >= 0x80 ) /*0x10186e20*/
v24 = 60; /*0x10186e22*/
v19 = sub_10182DE0(a1: v24, a2: v22, a3: v21, a4: v23); /*0x10186e27*/
v18 = v44; /*0x10186e2c*/
}
else
{
if ( v16 == 3 && (unsigned __int8)byte_109F6411[26064 * a1] == v6 ) /*0x10186c95*/
{
if ( (unsigned __int8)byte_109F604C[v13] >= 0x80u ) /*0x10186c9e*/
{
v46 = 3; /*0x10186cbd*/
byte_109F604A[v13] = 0; /*0x10186cc5*/
}
else
{
v17 = byte_109F604A[v13] + 1; /*0x10186caf*/
v46 = 3 - (byte_109F604A[v13] != 0); /*0x10186cb1*/
byte_109F604A[v13] = v17; /*0x10186cb5*/
}
v47 = 31; /*0x10186cd1*/
v48 = 95; /*0x10186cd5*/
byte_109F6412[26064 * a1] = 31; /*0x10186cdd*/
}
else
{
sub_1018F1D0(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x10186cf6*/
v48 |= 0x40u; /*0x10186d05*/
v13 = 26064 * a1 + 30 * v6; /*0x10186d09*/
}
if ( v46 == 2 && v42 == 1 ) /*0x10186d19*/
{
v18 = v44; /*0x10186d28*/
}
else
{
v18 = v44; /*0x10186d1b*/
*(__int16 *)((char *)&word_109F6064 + v13) = v44; /*0x10186d1f*/
}
v19 = sub_10182E60(a1: v6, a2: v7, a3: a1, a4: *(__int16 *)((char *)&word_109F6064 + v13)); /*0x10186d3e*/
}
v49 = v19; /*0x10186e3b*/
if ( (unsigned __int8)byte_109F604C[v50] >= 0x80u ) /*0x10186e3f*/
{
if ( v45 != 0 ) /*0x10186e55*/
v25 = 1008; /*0x10186e64*/
else
v25 = (unsigned __int16)word_1059BD88[v18 & 0x7F]; /*0x10186e5a*/
}
else
{
v25 = (unsigned __int16)word_1059BD88[v7]; /*0x10186e45*/
}
v26 = a2; /*0x10186e69*/
v27 = 0; /*0x10186e6d*/
v28 = a2; /*0x10186e71*/
v51 = 0; /*0x10186e73*/
if ( a2 >= 0 ) /*0x10186e77*/
{
if ( a2 > 127 ) /*0x10186e7c*/
{
do /*0x10186ea4*/
{
if ( v27 >= 2 ) /*0x10186e83*/
break; /*0x10186e83*/
a6[v8 + v51] = v28 & 0x7F; /*0x10186e90*/
v19 = v49; /*0x10186e93*/
v28 >>= 7; /*0x10186e97*/
v27 = ++v51; /*0x10186e9c*/
}
while ( v28 > 127 ); /*0x10186ea4*/
}
a6[v8 + v27] = v28 | 0x80; /*0x10186eac*/
v26 = a2; /*0x10186eaf*/
++v27; /*0x10186eb3*/
}
v29 = v27 + v8; /*0x10186eb8*/
v30 = v46 - 1; /*0x10186eba*/
if ( v46 != 1 ) /*0x10186ebb*/
{
a6[v29] = 0x80; /*0x10186ec1*/
v31 = v29 + 1; /*0x10186ec5*/
if ( v30 != 2 ) /*0x10186ec9*/
{
a6[v31] = v47 | 0x80; /*0x10186ed2*/
v32 = v31 + 1; /*0x10186ed5*/
if ( v26 >= 0 ) /*0x10186ed8*/
a6[v32++] = 0x80; /*0x10186eda*/
a6[v32] = -124; /*0x10186edf*/
a6[v32 + 1] = (v25 >> 7) & 0x3F; /*0x10186eeb*/
v33 = v32 + 1; /*0x10186ef3*/
a6[v33 + 1] = v25 & 0x7F; /*0x10186ef7*/
v33 += 2; /*0x10186efc*/
a6[v33] = v52 & 0x7C; /*0x10186f00*/
a6[++v33] = (v19 >> 7) & 0x3F; /*0x10186f0c*/
a6[++v33] = v19 | 0x80; /*0x10186f12*/
return v33 + 1; /*0x10186f1f*/
}
a6[v31] = v48 | 0x80; /*0x10186f27*/
v34 = v31 + 1; /*0x10186f2a*/
if ( v26 >= 0 ) /*0x10186f2d*/
a6[v34++] = 0x80; /*0x10186f2f*/
a6[v34] = -118; /*0x10186f34*/
v35 = v34 + 1; /*0x10186f38*/
a6[v35] = -96; /*0x10186f39*/
v29 = v35 + 1; /*0x10186f3d*/
if ( v26 >= 0 ) /*0x10186f40*/
a6[v29++] = 0x80; /*0x10186f42*/
}
a6[v29] = 0x80; /*0x10186f47*/
v36 = v29 + 1; /*0x10186f4f*/
a6[v36] = v47 | 0x80; /*0x10186f53*/
v37 = v36 + 1; /*0x10186f56*/
if ( v26 >= 0 ) /*0x10186f59*/
a6[v37++] = 0x80; /*0x10186f5b*/
a6[v37] = -118; /*0x10186f60*/
v38 = v37 + 1; /*0x10186f64*/
a6[v38] = -112; /*0x10186f65*/
v39 = v38 + 1; /*0x10186f69*/
if ( v26 >= 0 ) /*0x10186f6c*/
a6[v39++] = 0x80; /*0x10186f6e*/
v40 = v43; /*0x10186f73*/
a6[v39] = -127; /*0x10186f77*/
v41 = v39 + 1; /*0x10186f7b*/
a6[v41] = (v40 >> 15) & 3; /*0x10186f84*/
a6[++v41] = BYTE1(v40) & 0x7F; /*0x10186f90*/
a6[++v41] = (v40 >> 1) & 0x7F; /*0x10186f9b*/
a6[v41 + 1] = (v25 >> 7) & 0x3F; /*0x10186fa6*/
a6[++v41 + 1] = v25 & 0x7F; /*0x10186fb2*/
v41 += 2; /*0x10186fb7*/
a6[v41] = v52 & 0x7C; /*0x10186fbb*/
a6[v41 + 1] = (v19 >> 7) & 0x3F; /*0x10186fc6*/
a6[++v41 + 1] = v19 & 0x7F; /*0x10186fcd*/
v41 += 2; /*0x10186fdc*/
a6[v41] = byte_109F6057[v50]; /*0x10186fdd*/
a6[++v41] = byte_109F6049[v50] | 0xC0; /*0x10186fea*/
return v41 + 1; /*0x10186bb9*/
}
