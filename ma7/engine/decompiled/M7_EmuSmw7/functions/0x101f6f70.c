// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6F70
// address: 0x101f6f70
// end: 0x101f7418
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F6F70(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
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

v52 = a5 & 0x7F; /*0x101f6f85*/
v6 = a3 & 0xF; /*0x101f6f8d*/
v7 = a4 & 0x7F; /*0x101f6fa4*/
v50 = 26064 * a1 + 30 * v6; /*0x101f6fa7*/
v8 = 0; /*0x101f6fae*/
v42 = sub_101F2EE0(a1: v6, a2: a1, a3: v7, a4: (int)&v43); /*0x101f6fbe*/
if ( v42 < 0 ) /*0x101f6fc2*/
{
v9 = a2; /*0x101f6fc4*/
v10 = 0; /*0x101f6fcc*/
if ( a2 >= 0 ) /*0x101f6fd0*/
{
if ( a2 > 127 ) /*0x101f6fe9*/
{
do /*0x101f7004*/
{
if ( v10 >= 2 ) /*0x101f6ff3*/
break; /*0x101f6ff3*/
v12 = v9 & 0x7F; /*0x101f6ff7*/
v9 >>= 7; /*0x101f6ffa*/
a6[v10++] = v12; /*0x101f6ffd*/
}
while ( v9 > 127 ); /*0x101f7004*/
}
a6[v10] = v9 | 0x80; /*0x101f7008*/
a6[v10 + 1] = -89; /*0x101f700e*/
a6[v10 + 2] = 0x80; /*0x101f7014*/
return v10 + 3; /*0x101f701a*/
}
else
{
*a6 = -89; /*0x101f6fd4*/
a6[1] = 0x80; /*0x101f6fda*/
return 2; /*0x101f6fe0*/
}
}
v13 = 26064 * a1 + 30 * v6; /*0x101f7020*/
if ( (unsigned __int8)byte_10A5096C[v50] >= 0x80u ) /*0x101f702f*/
{
if ( byte_10A50D2D[26064 * a1] == 4 ) /*0x101f7041*/
{
v15 = sub_101FFA40(a1: v7); /*0x101f7048*/
if ( v15 < 0 ) /*0x101f7052*/
{
v13 = 26064 * a1 + 30 * v6; /*0x101f708c*/
}
else
{
v8 = sub_101F51D0(a1, a2, a3: v15 & 0xF, a4: (v15 >> 6) & 0x7F, a5: (int)a6); /*0x101f7071*/
v13 = 26064 * a1 + 30 * v6; /*0x101f707c*/
if ( a2 >= 0 ) /*0x101f7080*/
a2 = 0; /*0x101f7082*/
}
}
v14 = 2; /*0x101f7090*/
}
else
{
v14 = (unsigned __int8)byte_10A5096E[v50]; /*0x101f7031*/
}
v16 = byte_10A50D2D[26064 * a1]; /*0x101f709b*/
if ( v45 != 0 ) /*0x101f70a1*/
{
if ( v16 == 3 && (unsigned __int8)byte_10A50D31[26064 * a1] == v6 ) /*0x101f7179*/
{
if ( (unsigned __int8)byte_10A5096C[v13] >= 0x80u ) /*0x101f7182*/
{
v46 = 3; /*0x101f71a1*/
byte_10A5096A[v13] = 0; /*0x101f71a9*/
}
else
{
v20 = byte_10A5096A[v13] + 1; /*0x101f7193*/
v46 = 3 - (byte_10A5096A[v13] != 0); /*0x101f7195*/
byte_10A5096A[v13] = v20; /*0x101f7199*/
}
v47 = 95; /*0x101f71b5*/
v48 = 31; /*0x101f71b9*/
byte_10A50D32[26064 * a1] = 95; /*0x101f71c1*/
}
else
{
if ( byte_10A50D2F[26064 * a1] == 1 ) /*0x101f71d0*/
LOBYTE(v52) = sub_101F2EB0(a1: v52); /*0x101f71db*/
sub_101FFD90(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x101f71f0*/
v47 |= 0x40u; /*0x101f71ff*/
v13 = 26064 * a1 + 30 * v6; /*0x101f7203*/
}
if ( v46 != 2 || v42 != 1 ) /*0x101f7213*/
*(__int16 *)((char *)&word_10A50984 + v13) = v44; /*0x101f721a*/
v21 = (unsigned __int8)byte_10A5096C[v13]; /*0x101f7221*/
v22 = *(unsigned __int16 *)((char *)&word_10A50984 + v13); /*0x101f722e*/
v23 = (unsigned __int8)byte_10A5096D[v13]; /*0x101f7235*/
v24 = v7; /*0x101f723c*/
if ( v21 >= 0x80 ) /*0x101f7240*/
v24 = 60; /*0x101f7242*/
v19 = sub_101F3040(a1: v24, a2: v22, a3: v21, a4: v23); /*0x101f7247*/
v18 = v44; /*0x101f724c*/
}
else
{
if ( v16 == 3 && (unsigned __int8)byte_10A50D31[26064 * a1] == v6 ) /*0x101f70b5*/
{
if ( (unsigned __int8)byte_10A5096C[v13] >= 0x80u ) /*0x101f70be*/
{
v46 = 3; /*0x101f70dd*/
byte_10A5096A[v13] = 0; /*0x101f70e5*/
}
else
{
v17 = byte_10A5096A[v13] + 1; /*0x101f70cf*/
v46 = 3 - (byte_10A5096A[v13] != 0); /*0x101f70d1*/
byte_10A5096A[v13] = v17; /*0x101f70d5*/
}
v47 = 31; /*0x101f70f1*/
v48 = 95; /*0x101f70f5*/
byte_10A50D32[26064 * a1] = 31; /*0x101f70fd*/
}
else
{
sub_101FFA60(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x101f7116*/
v48 |= 0x40u; /*0x101f7125*/
v13 = 26064 * a1 + 30 * v6; /*0x101f7129*/
}
if ( v46 == 2 && v42 == 1 ) /*0x101f7139*/
{
v18 = v44; /*0x101f7148*/
}
else
{
v18 = v44; /*0x101f713b*/
*(__int16 *)((char *)&word_10A50984 + v13) = v44; /*0x101f713f*/
}
v19 = sub_101F30C0(a1: v6, a2: v7, a3: a1, a4: *(__int16 *)((char *)&word_10A50984 + v13)); /*0x101f715e*/
}
v49 = v19; /*0x101f725b*/
if ( (unsigned __int8)byte_10A5096C[v50] >= 0x80u ) /*0x101f725f*/
{
if ( v45 != 0 ) /*0x101f7275*/
v25 = 1008; /*0x101f7284*/
else
v25 = (unsigned __int16)word_10669DC0[v18 & 0x7F]; /*0x101f727a*/
}
else
{
v25 = (unsigned __int16)word_10669DC0[v7]; /*0x101f7265*/
}
v26 = a2; /*0x101f7289*/
v27 = 0; /*0x101f728d*/
v28 = a2; /*0x101f7291*/
v51 = 0; /*0x101f7293*/
if ( a2 >= 0 ) /*0x101f7297*/
{
if ( a2 > 127 ) /*0x101f729c*/
{
do /*0x101f72c4*/
{
if ( v27 >= 2 ) /*0x101f72a3*/
break; /*0x101f72a3*/
a6[v8 + v51] = v28 & 0x7F; /*0x101f72b0*/
v19 = v49; /*0x101f72b3*/
v28 >>= 7; /*0x101f72b7*/
v27 = ++v51; /*0x101f72bc*/
}
while ( v28 > 127 ); /*0x101f72c4*/
}
a6[v8 + v27] = v28 | 0x80; /*0x101f72cc*/
v26 = a2; /*0x101f72cf*/
++v27; /*0x101f72d3*/
}
v29 = v27 + v8; /*0x101f72d8*/
v30 = v46 - 1; /*0x101f72da*/
if ( v46 != 1 ) /*0x101f72db*/
{
a6[v29] = 0x80; /*0x101f72e1*/
v31 = v29 + 1; /*0x101f72e5*/
if ( v30 != 2 ) /*0x101f72e9*/
{
a6[v31] = v47 | 0x80; /*0x101f72f2*/
v32 = v31 + 1; /*0x101f72f5*/
if ( v26 >= 0 ) /*0x101f72f8*/
a6[v32++] = 0x80; /*0x101f72fa*/
a6[v32] = -124; /*0x101f72ff*/
a6[v32 + 1] = (v25 >> 7) & 0x3F; /*0x101f730b*/
v33 = v32 + 1; /*0x101f7313*/
a6[v33 + 1] = v25 & 0x7F; /*0x101f7317*/
v33 += 2; /*0x101f731c*/
a6[v33] = v52 & 0x7C; /*0x101f7320*/
a6[++v33] = (v19 >> 7) & 0x3F; /*0x101f732c*/
a6[++v33] = v19 | 0x80; /*0x101f7332*/
return v33 + 1; /*0x101f733f*/
}
a6[v31] = v48 | 0x80; /*0x101f7347*/
v34 = v31 + 1; /*0x101f734a*/
if ( v26 >= 0 ) /*0x101f734d*/
a6[v34++] = 0x80; /*0x101f734f*/
a6[v34] = -118; /*0x101f7354*/
v35 = v34 + 1; /*0x101f7358*/
a6[v35] = -96; /*0x101f7359*/
v29 = v35 + 1; /*0x101f735d*/
if ( v26 >= 0 ) /*0x101f7360*/
a6[v29++] = 0x80; /*0x101f7362*/
}
a6[v29] = 0x80; /*0x101f7367*/
v36 = v29 + 1; /*0x101f736f*/
a6[v36] = v47 | 0x80; /*0x101f7373*/
v37 = v36 + 1; /*0x101f7376*/
if ( v26 >= 0 ) /*0x101f7379*/
a6[v37++] = 0x80; /*0x101f737b*/
a6[v37] = -118; /*0x101f7380*/
v38 = v37 + 1; /*0x101f7384*/
a6[v38] = -112; /*0x101f7385*/
v39 = v38 + 1; /*0x101f7389*/
if ( v26 >= 0 ) /*0x101f738c*/
a6[v39++] = 0x80; /*0x101f738e*/
v40 = v43; /*0x101f7393*/
a6[v39] = -127; /*0x101f7397*/
v41 = v39 + 1; /*0x101f739b*/
a6[v41] = (v40 >> 15) & 3; /*0x101f73a4*/
a6[++v41] = BYTE1(v40) & 0x7F; /*0x101f73b0*/
a6[++v41] = (v40 >> 1) & 0x7F; /*0x101f73bb*/
a6[v41 + 1] = (v25 >> 7) & 0x3F; /*0x101f73c6*/
a6[++v41 + 1] = v25 & 0x7F; /*0x101f73d2*/
v41 += 2; /*0x101f73d7*/
a6[v41] = v52 & 0x7C; /*0x101f73db*/
a6[v41 + 1] = (v19 >> 7) & 0x3F; /*0x101f73e6*/
a6[++v41 + 1] = v19 & 0x7F; /*0x101f73ed*/
v41 += 2; /*0x101f73fc*/
a6[v41] = byte_10A50977[v50]; /*0x101f73fd*/
a6[++v41] = byte_10A50969[v50] | 0xC0; /*0x101f740a*/
return v41 + 1; /*0x101f6fd9*/
}
