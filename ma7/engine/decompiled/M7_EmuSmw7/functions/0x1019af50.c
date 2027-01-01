// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019AF50
// address: 0x1019af50
// end: 0x1019b809
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019AF50(_BYTE *a1, unsigned int a2)
{
int v2; // ebp
char *v3; // eax
unsigned __int8 v4; // cl
int v5; // edi
char *v6; // esi
int v7; // ecx
int v8; // esi
unsigned __int8 v9; // cl
int v10; // ecx
unsigned __int8 v11; // cl
int v12; // ecx
unsigned int v13; // ebx
unsigned int v14; // esi
int *v15; // ebp
int v16; // edi
char *v17; // ecx
int v18; // eax
int v19; // eax
unsigned __int8 v20; // al
int v21; // eax
unsigned __int8 v22; // al
int v23; // eax
unsigned int v24; // ecx
_DWORD *v25; // eax
int result; // eax
char v27; // bl
char v28; // cl
char v29; // bl
unsigned __int8 v30; // cl
bool v31; // zf
char v32; // bl
char v33; // dl
char *v34; // ecx
int v35; // esi
char *v36; // ecx
char v37; // dl
char *v38; // ecx
unsigned int v39; // ebx
char *v40; // esi
int v41; // ebp
int v42; // edx
int v43; // ebp
char *v44; // eax
char *v45; // eax
char v46; // cl
char *v47; // eax
int v48; // ecx
char v49; // dl
char v50; // cl
char *v51; // eax
char v52; // cl
char v53; // dl
char *v54; // eax
char v55; // al
char v56; // al
char v57; // al
unsigned int v58; // ecx
_DWORD *v59; // eax
int v60; // ecx
char *v61; // eax
unsigned int v62; // eax
int *v63; // ecx
int v64; // edx
unsigned __int8 v65; // dl
int v66; // esi
const char *v67; // ecx
unsigned int i; // edi
int v69; // eax
unsigned int j; // ecx
unsigned int v71; // eax
int v72; // [esp+4h] [ebp-8h]
int v73; // [esp+8h] [ebp-4h]

v2 = 1; /*0x1019af63*/
v72 = 1; /*0x1019af68*/
dword_10A1A180 = 0; /*0x1019af6c*/
dword_10A1A184 = 0; /*0x1019af72*/
byte_10A1A188 = 0; /*0x1019af78*/
byte_10A1A189 = 0; /*0x1019af7e*/
byte_10A1A18A = 0; /*0x1019af84*/
byte_10A1A18B = 0; /*0x1019af8a*/
byte_10A1A390 = 0; /*0x1019af90*/
byte_10A1A18E = 0; /*0x1019af96*/
byte_10A1A592 = 0; /*0x1019af9c*/
byte_10A19179 = 0; /*0x1019afa2*/
byte_10A1997C = 0; /*0x1019afa8*/
byte_10A19178 = 0; /*0x1019afae*/
dword_10786E40 = 0; /*0x1019afb4*/
if ( (unsigned __int8)byte_10786E30 >= (unsigned __int8)byte_10786195 ) /*0x1019afba*/
return 0; /*0x1019afba*/
v3 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30++; /*0x1019afc6*/
if ( v3 == nullptr ) /*0x1019afd5*/
return 0; /*0x1019afd5*/
v4 = v3[12]; /*0x1019afdb*/
if ( v4 >= 0xA5u ) /*0x1019afe1*/
return 0; /*0x1019b802*/
v5 = *((_DWORD *)v3 + 2); /*0x1019afef*/
v6 = &byte_105A6C38[10 * v4]; /*0x1019aff2*/
v7 = 0; /*0x1019aff9*/
v8 = v6 - "SOKU"; /*0x1019affb*/
while ( aSoku_2[v7 + v8] == aSoku_2[v7] ) /*0x1019b00f*/
{
if ( (unsigned int)++v7 >= 4 ) /*0x1019b019*/
{
if ( dword_10786E44 < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1019b02a*/
dword_10786E44 += v5; /*0x1019b02e*/
if ( dword_10786E34 < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1019b03c*/
dword_10786E34 += v5; /*0x1019b042*/
v9 = v3[20]; /*0x1019b048*/
if ( v9 < 7u ) /*0x1019b04e*/
{
v10 = dword_10786E38 /*0x1019b076*/
+ (unsigned __int8)v3[21]
* *(__int16 *)&byte_105A6A88[18 * v9 + 4 * (unsigned __int8)byte_105A6A88[18 * v9]];
if ( v10 <= 69300 ) /*0x1019b07e*/
{
dword_10786E38 = -69300; /*0x1019b092*/
if ( v10 >= -69300 ) /*0x1019b09c*/
dword_10786E38 = v10; /*0x1019b09e*/
}
else
{
dword_10786E38 = 69300; /*0x1019b080*/
}
}
v11 = v3[22]; /*0x1019b0a4*/
if ( v11 < 7u ) /*0x1019b0aa*/
{
v12 = word_10786E3C /*0x1019b0d3*/
+ (unsigned __int8)v3[23]
* *(__int16 *)&byte_105A6B08[18 * v11 + 4 * (unsigned __int8)byte_105A6B08[18 * v11]];
if ( v12 <= 99 ) /*0x1019b0d8*/
{
if ( v12 < -99 ) /*0x1019b0e4*/
LOWORD(v12) = -99; /*0x1019b0e6*/
}
else
{
LOWORD(v12) = 99; /*0x1019b0da*/
}
word_10786E3C = v12; /*0x1019b0eb*/
}
if ( v3[24] == 0 ) /*0x1019b0f7*/
dword_10786E38 = 0; /*0x1019b0f9*/
if ( v3[25] == 0 ) /*0x1019b104*/
word_10786E3C = 0; /*0x1019b106*/
v13 = (unsigned __int8)byte_10786E30; /*0x1019b113*/
v14 = (unsigned __int8)byte_10786195; /*0x1019b11a*/
++byte_10786E3E; /*0x1019b125*/
if ( (unsigned __int8)byte_10786E30 < (unsigned int)(unsigned __int8)byte_10786195 ) /*0x1019b12b*/
{
v15 = (int *)((char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30); /*0x1019b136*/
do /*0x1019b2a5*/
{
v16 = *v15; /*0x1019b140*/
if ( *v15 == 0 ) /*0x1019b145*/
break; /*0x1019b145*/
if ( v16 == 1 ) /*0x1019b14e*/
{
v17 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30; /*0x1019b164*/
v18 = *((_DWORD *)v17 + 2); /*0x1019b16a*/
if ( dword_10786E44 < (unsigned int)(0x7FFFFFFF - v18) ) /*0x1019b176*/
dword_10786E44 += v18; /*0x1019b17c*/
v19 = *((_DWORD *)v17 + 2); /*0x1019b182*/
if ( dword_10786E34 < (unsigned int)(0x7FFFFFFF - v19) ) /*0x1019b194*/
dword_10786E34 += v19; /*0x1019b19a*/
v20 = v17[20]; /*0x1019b1a0*/
if ( v20 < 7u ) /*0x1019b1a5*/
{
v21 = dword_10786E38 /*0x1019b1cd*/
+ (unsigned __int8)v17[21]
* *(__int16 *)&byte_105A6A88[18 * v20 + 4 * (unsigned __int8)byte_105A6A88[18 * v20]];
if ( v21 <= 69300 ) /*0x1019b1d4*/
{
dword_10786E38 = -69300; /*0x1019b1e7*/
if ( v21 >= -69300 ) /*0x1019b1f1*/
dword_10786E38 = v21; /*0x1019b1f3*/
}
else
{
dword_10786E38 = 69300; /*0x1019b1d6*/
}
}
v22 = v17[22]; /*0x1019b1f8*/
if ( v22 < 7u ) /*0x1019b1fd*/
{
v23 = word_10786E3C /*0x1019b226*/
+ (unsigned __int8)v17[23]
* *(__int16 *)&byte_105A6B08[18 * v22 + 4 * (unsigned __int8)byte_105A6B08[18 * v22]];
if ( v23 <= 99 ) /*0x1019b22b*/
{
if ( v23 < -99 ) /*0x1019b237*/
LOWORD(v23) = -99; /*0x1019b239*/
}
else
{
LOWORD(v23) = 99; /*0x1019b22d*/
}
word_10786E3C = v23; /*0x1019b23e*/
}
if ( v17[24] == 0 ) /*0x1019b249*/
dword_10786E38 = 0; /*0x1019b24b*/
if ( v17[25] == 0 ) /*0x1019b256*/
word_10786E3C = 0; /*0x1019b258*/
}
else
{
v24 = (unsigned __int16)(v13 + 1); /*0x1019b264*/
if ( v24 < v14 ) /*0x1019b269*/
{
v25 = (_DWORD *)((char *)&unk_107861A0 + 32 * v24); /*0x1019b270*/
while ( *v25 != 0 ) /*0x1019b279*/
{
if ( *v25 == 1 ) /*0x1019b27e*/
{
if ( v16 != 2 ) /*0x1019b28d*/
v15[2] = 0; /*0x1019b28f*/
break; /*0x1019b28f*/
}
++v24; /*0x1019b280*/
v25 += 8; /*0x1019b281*/
if ( v24 >= v14 ) /*0x1019b286*/
break; /*0x1019b286*/
}
}
}
v14 = (unsigned __int8)byte_10786195; /*0x1019b298*/
++v13; /*0x1019b29f*/
v15 += 8; /*0x1019b2a0*/
}
while ( v13 < (unsigned __int8)byte_10786195 ); /*0x1019b2a5*/
}
return 0; /*0x1019b2ab*/
}
}
v27 = v3[5]; /*0x1019b2b8*/
byte_10A1A18C = v3[12]; /*0x1019b2bb*/
byte_10A1A188 = v27; /*0x1019b2c4*/
v28 = byte_105A6C41[10 * (unsigned __int8)byte_10A1A18C]; /*0x1019b2d0*/
byte_10A1A189 = v3[4]; /*0x1019b2d7*/
v29 = v3[24]; /*0x1019b2dd*/
byte_10A1A18B = v28; /*0x1019b2e0*/
v30 = 0; /*0x1019b2e6*/
v31 = v29 == 0; /*0x1019b2e8*/
v32 = byte_10786190; /*0x1019b2ea*/
dword_10A1A180 = v5; /*0x1019b2f0*/
byte_10A1A18A = 1; /*0x1019b2f6*/
byte_10A19178 = 1; /*0x1019b2fd*/
byte_10A19179 = 0; /*0x1019b304*/
byte_10A1997C = 0; /*0x1019b30a*/
if ( v31 && byte_10786190 != 5 ) /*0x1019b315*/
{
byte_10A1917C[0] = 0; /*0x1019b317*/
byte_10A19188 = 0; /*0x1019b31d*/
v30 = 1; /*0x1019b323*/
dword_10A19180 = 0; /*0x1019b325*/
byte_10A19179 = 1; /*0x1019b32b*/
}
if ( v3[25] == 0 ) /*0x1019b335*/
{
byte_10A19980[0] = 0; /*0x1019b337*/
dword_10A19984 = 0; /*0x1019b33e*/
byte_10A1998C = 0; /*0x1019b344*/
byte_10A1997C = 1; /*0x1019b34b*/
}
v33 = v3[20]; /*0x1019b352*/
if ( (unsigned __int8)v33 < 7u ) /*0x1019b358*/
{
v34 = &byte_10A1917C[16 * v30]; /*0x1019b360*/
*v34 = v33; /*0x1019b366*/
v2 = 0; /*0x1019b36b*/
v34[12] = v3[21]; /*0x1019b36d*/
*((_DWORD *)v34 + 1) = 0; /*0x1019b370*/
*((_DWORD *)v34 + 2) = v5; /*0x1019b373*/
v30 = ++byte_10A19179; /*0x1019b37c*/
}
if ( v32 == 5 ) /*0x1019b387*/
{
v35 = (byte_10786E30 + byte_10786195) & 0x1F; /*0x1019b3a0*/
if ( v2 == 0 ) /*0x1019b3a2*/
byte_10A19179 = --v30; /*0x1019b3a6*/
v36 = &byte_10A1917C[16 * v30]; /*0x1019b3b9*/
*v36 = byte_105A6BB0[2 * v35]; /*0x1019b3bf*/
v36[12] = byte_105A6BB1[2 * v35]; /*0x1019b3c8*/
*((_DWORD *)v36 + 1) = 0; /*0x1019b3cb*/
*((_DWORD *)v36 + 2) = v5; /*0x1019b3d2*/
++byte_10A19179; /*0x1019b3d5*/
}
v37 = v3[22]; /*0x1019b3db*/
if ( (unsigned __int8)v37 < 7u ) /*0x1019b3e1*/
{
v38 = &byte_10A19980[16 * (unsigned __int8)byte_10A1997C]; /*0x1019b3f0*/
v38[12] = v3[23]; /*0x1019b3f6*/
*v38 = v37; /*0x1019b3f9*/
*((_DWORD *)v38 + 2) = v5; /*0x1019b3fb*/
*((_DWORD *)v38 + 1) = 0; /*0x1019b3fe*/
++byte_10A1997C; /*0x1019b405*/
}
v39 = (unsigned __int8)byte_10786195; /*0x1019b418*/
++byte_10786E3E; /*0x1019b423*/
v73 = (unsigned __int8)byte_10786E30; /*0x1019b429*/
if ( (unsigned __int8)byte_10786E30 < (unsigned int)(unsigned __int8)byte_10786195 ) /*0x1019b42d*/
{
v40 = (char *)&unk_107861B8 + 32 * (unsigned __int8)byte_10786E30; /*0x1019b436*/
while ( 1 ) /*0x1019b440*/
{
v41 = *((_DWORD *)v40 - 6); /*0x1019b440*/
if ( v41 == 0 ) /*0x1019b445*/
{
LABEL_115:
dword_10A1A180 = v5; /*0x1019b67b*/
goto LABEL_116; /*0x1019b67b*/
}
if ( v41 != 1 ) /*0x1019b44e*/
{
v58 = (unsigned __int16)(v73 + 1); /*0x1019b5ea*/
if ( v58 < v39 ) /*0x1019b5ef*/
{
v59 = (_DWORD *)((char *)&unk_107861A0 + 32 * v58); /*0x1019b5f6*/
while ( *v59 != 0 ) /*0x1019b604*/
{
if ( *v59 == 1 ) /*0x1019b609*/
{
if ( v41 == 2 ) /*0x1019b618*/
{
v60 = *((_DWORD *)v40 - 4); /*0x1019b62a*/
++byte_10A19178; /*0x1019b631*/
if ( (unsigned __int8)byte_10A1997C < 0x80u ) /*0x1019b637*/
{
v61 = &byte_10A19980[16 * (unsigned __int8)byte_10A1997C]; /*0x1019b63f*/
*v61 = 4; /*0x1019b644*/
v61[12] = 1; /*0x1019b647*/
*((_DWORD *)v61 + 1) = v5; /*0x1019b64b*/
*((_DWORD *)v61 + 2) = v60; /*0x1019b64e*/
++byte_10A1997C; /*0x1019b651*/
}
v5 += v60; /*0x1019b657*/
*((_DWORD *)v40 - 4) = 0; /*0x1019b659*/
}
else
{
*((_DWORD *)v40 - 4) = v5; /*0x1019b61a*/
}
goto LABEL_114; /*0x1019b61d*/
}
++v58; /*0x1019b60b*/
v59 += 8; /*0x1019b60c*/
if ( v58 >= v39 ) /*0x1019b611*/
goto LABEL_114; /*0x1019b611*/
}
}
goto LABEL_114; /*0x1019b604*/
}
v31 = *v40 == 0; /*0x1019b45e*/
v42 = 1; /*0x1019b460*/
v43 = *((_DWORD *)v40 - 4); /*0x1019b462*/
++byte_10A19178; /*0x1019b465*/
if ( v31 && byte_10786190 != 5 && (unsigned __int8)byte_10A19179 < 0x80u ) /*0x1019b47d*/
{
v44 = &byte_10A1917C[16 * (unsigned __int8)byte_10A19179]; /*0x1019b485*/
*v44 = 0; /*0x1019b48a*/
v44[12] = 0; /*0x1019b48d*/
*((_DWORD *)v44 + 1) = v5; /*0x1019b491*/
++byte_10A19179; /*0x1019b494*/
}
if ( v40[1] == 0 && (unsigned __int8)byte_10A1997C < 0x80u ) /*0x1019b4a8*/
{
v45 = &byte_10A19980[16 * (unsigned __int8)byte_10A1997C]; /*0x1019b4b0*/
*v45 = 0; /*0x1019b4b5*/
v45[12] = 0; /*0x1019b4b8*/
*((_DWORD *)v45 + 1) = v5; /*0x1019b4bc*/
++byte_10A1997C; /*0x1019b4bf*/
}
v46 = *(v40 - 4); /*0x1019b4c5*/
if ( (unsigned __int8)v46 < 7u && (unsigned __int8)byte_10A19179 < 0x80u ) /*0x1019b4d4*/
{
v47 = &byte_10A1917C[16 * (unsigned __int8)byte_10A19179]; /*0x1019b4dc*/
*v47 = v46; /*0x1019b4e1*/
v47[12] = *(v40 - 3); /*0x1019b4e6*/
*((_DWORD *)v47 + 1) = v5; /*0x1019b4e9*/
*((_DWORD *)v47 + 2) = v43; /*0x1019b4ec*/
++byte_10A19179; /*0x1019b4ef*/
v42 = 0; /*0x1019b4f5*/
}
if ( byte_10786190 == 5 ) /*0x1019b4fe*/
{
v48 = ((_BYTE)v39 + (_BYTE)v73 + 1) & 0x1F; /*0x1019b508*/
if ( v42 == 0 ) /*0x1019b50d*/
--byte_10A19179; /*0x1019b50f*/
if ( (unsigned __int8)byte_10A19179 < 0x80u ) /*0x1019b51c*/
{
v49 = byte_105A6BB0[2 * v48]; /*0x1019b51e*/
v50 = byte_105A6BB1[2 * v48]; /*0x1019b525*/
v51 = &byte_10A1917C[16 * (unsigned __int8)byte_10A19179]; /*0x1019b532*/
*v51 = v49; /*0x1019b537*/
v51[12] = v50; /*0x1019b539*/
*((_DWORD *)v51 + 1) = v5; /*0x1019b53c*/
*((_DWORD *)v51 + 2) = v43; /*0x1019b53f*/
++byte_10A19179; /*0x1019b542*/
}
}
v52 = *(v40 - 2); /*0x1019b548*/
if ( (unsigned __int8)v52 < 7u && (unsigned __int8)byte_10A1997C < 0x80u ) /*0x1019b557*/
{
v53 = *(v40 - 1); /*0x1019b559*/
v54 = &byte_10A19980[16 * (unsigned __int8)byte_10A1997C]; /*0x1019b562*/
*v54 = v52; /*0x1019b567*/
v54[12] = v53; /*0x1019b569*/
*((_DWORD *)v54 + 1) = v5; /*0x1019b56c*/
*((_DWORD *)v54 + 2) = v43; /*0x1019b56f*/
++byte_10A1997C; /*0x1019b572*/
}
if ( (unsigned __int8)byte_10A1A592 >= 0x80u ) /*0x1019b57f*/
goto LABEL_102; /*0x1019b57f*/
v55 = *(v40 - 19); /*0x1019b581*/
if ( v55 != 1 || v72 != 1 ) /*0x1019b58d*/
break; /*0x1019b58d*/
v56 = byte_10A1A592 + 1; /*0x1019b597*/
dword_10A18F78[(unsigned __int8)byte_10A1A592] = v5; /*0x1019b599*/
v72 = 0; /*0x1019b5a0*/
byte_10A1A592 = v56; /*0x1019b5a8*/
v5 += v43; /*0x1019b5ad*/
LABEL_114:
v39 = (unsigned __int8)byte_10786195; /*0x1019b660*/
v40 += 32; /*0x1019b66c*/
if ( ++v73 >= (unsigned int)(unsigned __int8)byte_10786195 ) /*0x1019b675*/
goto LABEL_115; /*0x1019b675*/
}
if ( v55 == 0 && v72 == 0 ) /*0x1019b5be*/
{
v57 = byte_10A1A592 + 1; /*0x1019b5c8*/
dword_10A18F78[(unsigned __int8)byte_10A1A592] = v5; /*0x1019b5ca*/
v72 = 1; /*0x1019b5d1*/
byte_10A1A592 = v57; /*0x1019b5d9*/
}
LABEL_102:
v5 += v43; /*0x1019b5de*/
goto LABEL_114; /*0x1019b5e0*/
}
LABEL_116:
v62 = (unsigned __int8)byte_10786E30; /*0x1019b681*/
if ( (unsigned __int8)byte_10786E30 < (unsigned int)(unsigned __int8)byte_10786195 ) /*0x1019b691*/
{
v63 = (int *)((char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30); /*0x1019b69c*/
while ( 1 ) /*0x1019b6a2*/
{
v64 = *v63; /*0x1019b6a2*/
if ( *v63 == 0 ) /*0x1019b6a6*/
break; /*0x1019b6a6*/
if ( v64 != 2 && v64 != 5 ) /*0x1019b6b4*/
{
++v62; /*0x1019b6ba*/
v63 += 8; /*0x1019b6bb*/
if ( v62 < (unsigned __int8)byte_10786195 ) /*0x1019b6c0*/
continue; /*0x1019b6c0*/
}
goto LABEL_128; /*0x1019b6c0*/
}
v65 = byte_107861AC[32 * v62]; /*0x1019b6c7*/
v66 = 0; /*0x1019b6d3*/
v67 = "a"; /*0x1019b6dc*/
for ( i = 0; i < 0x24; i += 6 ) /*0x1019b6e1*/
{
v69 = 0; /*0x1019b6e3*/
while ( byte_105A6C38[10 * v65 + v69] == v67[v69] ) /*0x1019b6f6*/
{
if ( (unsigned int)++v69 >= 5 ) /*0x1019b700*/
{
byte_10A1A18D = v65; /*0x1019b70a*/
byte_10A1A18B += byte_105A6C05[6 * v66]; /*0x1019b721*/
byte_10A1A18A = 2; /*0x1019b727*/
++byte_10A19178; /*0x1019b72e*/
goto LABEL_128; /*0x1019b72e*/
}
}
++v66; /*0x1019b793*/
v67 += 6; /*0x1019b794*/
}
}
LABEL_128:
sub_1019AAB0(a1: &byte_10A19178, a2: (int)&dword_10A1A180); /*0x1019b733*/
if ( dword_10A1A180 != 0 ) /*0x1019b74c*/
{
for ( j = 0; j < (unsigned __int8)byte_10A1A592; byte_10A1A593[j++] = v71 ) /*0x1019b757*/
{
v71 = 127 * dword_10A18F78[j] / (unsigned int)dword_10A1A180; /*0x1019b76c*/
if ( v71 > 0x7F ) /*0x1019b775*/
LOBYTE(v71) = 127; /*0x1019b777*/
}
}
else
{
byte_10A1A592 = 0; /*0x1019b7a2*/
}
result = sub_1019A7D0(a1, a2: (int)&dword_10A1A180, a3: a2); /*0x1019b7b7*/
dword_10786E44 = dword_10A1A180; /*0x1019b7d4*/
if ( dword_10786E34 < (unsigned int)(0x7FFFFFFF - dword_10A1A180) ) /*0x1019b7da*/
dword_10786E34 += dword_10A1A180; /*0x1019b7e0*/
byte_10A1A18B = 0; /*0x1019b7e8*/
if ( result == 0 ) /*0x1019b7ef*/
return -3; /*0x1019b7f8*/
return result; /*0x1019b2b0*/
}
