// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020B770
// address: 0x1020b770
// end: 0x1020c029
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020B770(_BYTE *a1, unsigned int a2)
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

v2 = 1; /*0x1020b783*/
v72 = 1; /*0x1020b788*/
dword_10A74AA0 = 0; /*0x1020b78c*/
dword_10A74AA4 = 0; /*0x1020b792*/
byte_10A74AA8 = 0; /*0x1020b798*/
byte_10A74AA9 = 0; /*0x1020b79e*/
byte_10A74AAA = 0; /*0x1020b7a4*/
byte_10A74AAB = 0; /*0x1020b7aa*/
byte_10A74CB0 = 0; /*0x1020b7b0*/
byte_10A74AAE = 0; /*0x1020b7b6*/
byte_10A74EB2 = 0; /*0x1020b7bc*/
byte_10A73A99 = 0; /*0x1020b7c2*/
byte_10A7429C = 0; /*0x1020b7c8*/
byte_10A73A98 = 0; /*0x1020b7ce*/
dword_1078F118 = 0; /*0x1020b7d4*/
if ( (unsigned __int8)byte_1078F108 >= (unsigned __int8)byte_1078E46D ) /*0x1020b7da*/
return 0; /*0x1020b7da*/
v3 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108++; /*0x1020b7e6*/
if ( v3 == nullptr ) /*0x1020b7f5*/
return 0; /*0x1020b7f5*/
v4 = v3[12]; /*0x1020b7fb*/
if ( v4 >= 0xA5u ) /*0x1020b801*/
return 0; /*0x1020c022*/
v5 = *((_DWORD *)v3 + 2); /*0x1020b80f*/
v6 = &byte_10674C70[10 * v4]; /*0x1020b812*/
v7 = 0; /*0x1020b819*/
v8 = v6 - "SOKU"; /*0x1020b81b*/
while ( aSoku_3[v7 + v8] == aSoku_3[v7] ) /*0x1020b82f*/
{
if ( (unsigned int)++v7 >= 4 ) /*0x1020b839*/
{
if ( dword_1078F11C < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1020b84a*/
dword_1078F11C += v5; /*0x1020b84e*/
if ( dword_1078F10C < (unsigned int)(0x7FFFFFFF - v5) ) /*0x1020b85c*/
dword_1078F10C += v5; /*0x1020b862*/
v9 = v3[20]; /*0x1020b868*/
if ( v9 < 7u ) /*0x1020b86e*/
{
v10 = dword_1078F110 /*0x1020b896*/
+ (unsigned __int8)v3[21]
* *(__int16 *)&byte_10674AC0[18 * v9 + 4 * (unsigned __int8)byte_10674AC0[18 * v9]];
if ( v10 <= 69300 ) /*0x1020b89e*/
{
dword_1078F110 = -69300; /*0x1020b8b2*/
if ( v10 >= -69300 ) /*0x1020b8bc*/
dword_1078F110 = v10; /*0x1020b8be*/
}
else
{
dword_1078F110 = 69300; /*0x1020b8a0*/
}
}
v11 = v3[22]; /*0x1020b8c4*/
if ( v11 < 7u ) /*0x1020b8ca*/
{
v12 = word_1078F114 /*0x1020b8f3*/
+ (unsigned __int8)v3[23]
* *(__int16 *)&byte_10674B40[18 * v11 + 4 * (unsigned __int8)byte_10674B40[18 * v11]];
if ( v12 <= 99 ) /*0x1020b8f8*/
{
if ( v12 < -99 ) /*0x1020b904*/
LOWORD(v12) = -99; /*0x1020b906*/
}
else
{
LOWORD(v12) = 99; /*0x1020b8fa*/
}
word_1078F114 = v12; /*0x1020b90b*/
}
if ( v3[24] == 0 ) /*0x1020b917*/
dword_1078F110 = 0; /*0x1020b919*/
if ( v3[25] == 0 ) /*0x1020b924*/
word_1078F114 = 0; /*0x1020b926*/
v13 = (unsigned __int8)byte_1078F108; /*0x1020b933*/
v14 = (unsigned __int8)byte_1078E46D; /*0x1020b93a*/
++byte_1078F116; /*0x1020b945*/
if ( (unsigned __int8)byte_1078F108 < (unsigned int)(unsigned __int8)byte_1078E46D ) /*0x1020b94b*/
{
v15 = (int *)((char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108); /*0x1020b956*/
do /*0x1020bac5*/
{
v16 = *v15; /*0x1020b960*/
if ( *v15 == 0 ) /*0x1020b965*/
break; /*0x1020b965*/
if ( v16 == 1 ) /*0x1020b96e*/
{
v17 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108; /*0x1020b984*/
v18 = *((_DWORD *)v17 + 2); /*0x1020b98a*/
if ( dword_1078F11C < (unsigned int)(0x7FFFFFFF - v18) ) /*0x1020b996*/
dword_1078F11C += v18; /*0x1020b99c*/
v19 = *((_DWORD *)v17 + 2); /*0x1020b9a2*/
if ( dword_1078F10C < (unsigned int)(0x7FFFFFFF - v19) ) /*0x1020b9b4*/
dword_1078F10C += v19; /*0x1020b9ba*/
v20 = v17[20]; /*0x1020b9c0*/
if ( v20 < 7u ) /*0x1020b9c5*/
{
v21 = dword_1078F110 /*0x1020b9ed*/
+ (unsigned __int8)v17[21]
* *(__int16 *)&byte_10674AC0[18 * v20 + 4 * (unsigned __int8)byte_10674AC0[18 * v20]];
if ( v21 <= 69300 ) /*0x1020b9f4*/
{
dword_1078F110 = -69300; /*0x1020ba07*/
if ( v21 >= -69300 ) /*0x1020ba11*/
dword_1078F110 = v21; /*0x1020ba13*/
}
else
{
dword_1078F110 = 69300; /*0x1020b9f6*/
}
}
v22 = v17[22]; /*0x1020ba18*/
if ( v22 < 7u ) /*0x1020ba1d*/
{
v23 = word_1078F114 /*0x1020ba46*/
+ (unsigned __int8)v17[23]
* *(__int16 *)&byte_10674B40[18 * v22 + 4 * (unsigned __int8)byte_10674B40[18 * v22]];
if ( v23 <= 99 ) /*0x1020ba4b*/
{
if ( v23 < -99 ) /*0x1020ba57*/
LOWORD(v23) = -99; /*0x1020ba59*/
}
else
{
LOWORD(v23) = 99; /*0x1020ba4d*/
}
word_1078F114 = v23; /*0x1020ba5e*/
}
if ( v17[24] == 0 ) /*0x1020ba69*/
dword_1078F110 = 0; /*0x1020ba6b*/
if ( v17[25] == 0 ) /*0x1020ba76*/
word_1078F114 = 0; /*0x1020ba78*/
}
else
{
v24 = (unsigned __int16)(v13 + 1); /*0x1020ba84*/
if ( v24 < v14 ) /*0x1020ba89*/
{
v25 = (_DWORD *)((char *)&unk_1078E478 + 32 * v24); /*0x1020ba90*/
while ( *v25 != 0 ) /*0x1020ba99*/
{
if ( *v25 == 1 ) /*0x1020ba9e*/
{
if ( v16 != 2 ) /*0x1020baad*/
v15[2] = 0; /*0x1020baaf*/
break; /*0x1020baaf*/
}
++v24; /*0x1020baa0*/
v25 += 8; /*0x1020baa1*/
if ( v24 >= v14 ) /*0x1020baa6*/
break; /*0x1020baa6*/
}
}
}
v14 = (unsigned __int8)byte_1078E46D; /*0x1020bab8*/
++v13; /*0x1020babf*/
v15 += 8; /*0x1020bac0*/
}
while ( v13 < (unsigned __int8)byte_1078E46D ); /*0x1020bac5*/
}
return 0; /*0x1020bacb*/
}
}
v27 = v3[5]; /*0x1020bad8*/
byte_10A74AAC = v3[12]; /*0x1020badb*/
byte_10A74AA8 = v27; /*0x1020bae4*/
v28 = byte_10674C79[10 * (unsigned __int8)byte_10A74AAC]; /*0x1020baf0*/
byte_10A74AA9 = v3[4]; /*0x1020baf7*/
v29 = v3[24]; /*0x1020bafd*/
byte_10A74AAB = v28; /*0x1020bb00*/
v30 = 0; /*0x1020bb06*/
v31 = v29 == 0; /*0x1020bb08*/
v32 = byte_1078E468; /*0x1020bb0a*/
dword_10A74AA0 = v5; /*0x1020bb10*/
byte_10A74AAA = 1; /*0x1020bb16*/
byte_10A73A98 = 1; /*0x1020bb1d*/
byte_10A73A99 = 0; /*0x1020bb24*/
byte_10A7429C = 0; /*0x1020bb2a*/
if ( v31 && byte_1078E468 != 5 ) /*0x1020bb35*/
{
byte_10A73A9C[0] = 0; /*0x1020bb37*/
byte_10A73AA8 = 0; /*0x1020bb3d*/
v30 = 1; /*0x1020bb43*/
dword_10A73AA0 = 0; /*0x1020bb45*/
byte_10A73A99 = 1; /*0x1020bb4b*/
}
if ( v3[25] == 0 ) /*0x1020bb55*/
{
byte_10A742A0[0] = 0; /*0x1020bb57*/
dword_10A742A4 = 0; /*0x1020bb5e*/
byte_10A742AC = 0; /*0x1020bb64*/
byte_10A7429C = 1; /*0x1020bb6b*/
}
v33 = v3[20]; /*0x1020bb72*/
if ( (unsigned __int8)v33 < 7u ) /*0x1020bb78*/
{
v34 = &byte_10A73A9C[16 * v30]; /*0x1020bb80*/
*v34 = v33; /*0x1020bb86*/
v2 = 0; /*0x1020bb8b*/
v34[12] = v3[21]; /*0x1020bb8d*/
*((_DWORD *)v34 + 1) = 0; /*0x1020bb90*/
*((_DWORD *)v34 + 2) = v5; /*0x1020bb93*/
v30 = ++byte_10A73A99; /*0x1020bb9c*/
}
if ( v32 == 5 ) /*0x1020bba7*/
{
v35 = (byte_1078F108 + byte_1078E46D) & 0x1F; /*0x1020bbc0*/
if ( v2 == 0 ) /*0x1020bbc2*/
byte_10A73A99 = --v30; /*0x1020bbc6*/
v36 = &byte_10A73A9C[16 * v30]; /*0x1020bbd9*/
*v36 = byte_10674BE8[2 * v35]; /*0x1020bbdf*/
v36[12] = byte_10674BE9[2 * v35]; /*0x1020bbe8*/
*((_DWORD *)v36 + 1) = 0; /*0x1020bbeb*/
*((_DWORD *)v36 + 2) = v5; /*0x1020bbf2*/
++byte_10A73A99; /*0x1020bbf5*/
}
v37 = v3[22]; /*0x1020bbfb*/
if ( (unsigned __int8)v37 < 7u ) /*0x1020bc01*/
{
v38 = &byte_10A742A0[16 * (unsigned __int8)byte_10A7429C]; /*0x1020bc10*/
v38[12] = v3[23]; /*0x1020bc16*/
*v38 = v37; /*0x1020bc19*/
*((_DWORD *)v38 + 2) = v5; /*0x1020bc1b*/
*((_DWORD *)v38 + 1) = 0; /*0x1020bc1e*/
++byte_10A7429C; /*0x1020bc25*/
}
v39 = (unsigned __int8)byte_1078E46D; /*0x1020bc38*/
++byte_1078F116; /*0x1020bc43*/
v73 = (unsigned __int8)byte_1078F108; /*0x1020bc49*/
if ( (unsigned __int8)byte_1078F108 < (unsigned int)(unsigned __int8)byte_1078E46D ) /*0x1020bc4d*/
{
v40 = (char *)&unk_1078E490 + 32 * (unsigned __int8)byte_1078F108; /*0x1020bc56*/
while ( 1 ) /*0x1020bc60*/
{
v41 = *((_DWORD *)v40 - 6); /*0x1020bc60*/
if ( v41 == 0 ) /*0x1020bc65*/
{
LABEL_115:
dword_10A74AA0 = v5; /*0x1020be9b*/
goto LABEL_116; /*0x1020be9b*/
}
if ( v41 != 1 ) /*0x1020bc6e*/
{
v58 = (unsigned __int16)(v73 + 1); /*0x1020be0a*/
if ( v58 < v39 ) /*0x1020be0f*/
{
v59 = (_DWORD *)((char *)&unk_1078E478 + 32 * v58); /*0x1020be16*/
while ( *v59 != 0 ) /*0x1020be24*/
{
if ( *v59 == 1 ) /*0x1020be29*/
{
if ( v41 == 2 ) /*0x1020be38*/
{
v60 = *((_DWORD *)v40 - 4); /*0x1020be4a*/
++byte_10A73A98; /*0x1020be51*/
if ( (unsigned __int8)byte_10A7429C < 0x80u ) /*0x1020be57*/
{
v61 = &byte_10A742A0[16 * (unsigned __int8)byte_10A7429C]; /*0x1020be5f*/
*v61 = 4; /*0x1020be64*/
v61[12] = 1; /*0x1020be67*/
*((_DWORD *)v61 + 1) = v5; /*0x1020be6b*/
*((_DWORD *)v61 + 2) = v60; /*0x1020be6e*/
++byte_10A7429C; /*0x1020be71*/
}
v5 += v60; /*0x1020be77*/
*((_DWORD *)v40 - 4) = 0; /*0x1020be79*/
}
else
{
*((_DWORD *)v40 - 4) = v5; /*0x1020be3a*/
}
goto LABEL_114; /*0x1020be3d*/
}
++v58; /*0x1020be2b*/
v59 += 8; /*0x1020be2c*/
if ( v58 >= v39 ) /*0x1020be31*/
goto LABEL_114; /*0x1020be31*/
}
}
goto LABEL_114; /*0x1020be24*/
}
v31 = *v40 == 0; /*0x1020bc7e*/
v42 = 1; /*0x1020bc80*/
v43 = *((_DWORD *)v40 - 4); /*0x1020bc82*/
++byte_10A73A98; /*0x1020bc85*/
if ( v31 && byte_1078E468 != 5 && (unsigned __int8)byte_10A73A99 < 0x80u ) /*0x1020bc9d*/
{
v44 = &byte_10A73A9C[16 * (unsigned __int8)byte_10A73A99]; /*0x1020bca5*/
*v44 = 0; /*0x1020bcaa*/
v44[12] = 0; /*0x1020bcad*/
*((_DWORD *)v44 + 1) = v5; /*0x1020bcb1*/
++byte_10A73A99; /*0x1020bcb4*/
}
if ( v40[1] == 0 && (unsigned __int8)byte_10A7429C < 0x80u ) /*0x1020bcc8*/
{
v45 = &byte_10A742A0[16 * (unsigned __int8)byte_10A7429C]; /*0x1020bcd0*/
*v45 = 0; /*0x1020bcd5*/
v45[12] = 0; /*0x1020bcd8*/
*((_DWORD *)v45 + 1) = v5; /*0x1020bcdc*/
++byte_10A7429C; /*0x1020bcdf*/
}
v46 = *(v40 - 4); /*0x1020bce5*/
if ( (unsigned __int8)v46 < 7u && (unsigned __int8)byte_10A73A99 < 0x80u ) /*0x1020bcf4*/
{
v47 = &byte_10A73A9C[16 * (unsigned __int8)byte_10A73A99]; /*0x1020bcfc*/
*v47 = v46; /*0x1020bd01*/
v47[12] = *(v40 - 3); /*0x1020bd06*/
*((_DWORD *)v47 + 1) = v5; /*0x1020bd09*/
*((_DWORD *)v47 + 2) = v43; /*0x1020bd0c*/
++byte_10A73A99; /*0x1020bd0f*/
v42 = 0; /*0x1020bd15*/
}
if ( byte_1078E468 == 5 ) /*0x1020bd1e*/
{
v48 = ((_BYTE)v39 + (_BYTE)v73 + 1) & 0x1F; /*0x1020bd28*/
if ( v42 == 0 ) /*0x1020bd2d*/
--byte_10A73A99; /*0x1020bd2f*/
if ( (unsigned __int8)byte_10A73A99 < 0x80u ) /*0x1020bd3c*/
{
v49 = byte_10674BE8[2 * v48]; /*0x1020bd3e*/
v50 = byte_10674BE9[2 * v48]; /*0x1020bd45*/
v51 = &byte_10A73A9C[16 * (unsigned __int8)byte_10A73A99]; /*0x1020bd52*/
*v51 = v49; /*0x1020bd57*/
v51[12] = v50; /*0x1020bd59*/
*((_DWORD *)v51 + 1) = v5; /*0x1020bd5c*/
*((_DWORD *)v51 + 2) = v43; /*0x1020bd5f*/
++byte_10A73A99; /*0x1020bd62*/
}
}
v52 = *(v40 - 2); /*0x1020bd68*/
if ( (unsigned __int8)v52 < 7u && (unsigned __int8)byte_10A7429C < 0x80u ) /*0x1020bd77*/
{
v53 = *(v40 - 1); /*0x1020bd79*/
v54 = &byte_10A742A0[16 * (unsigned __int8)byte_10A7429C]; /*0x1020bd82*/
*v54 = v52; /*0x1020bd87*/
v54[12] = v53; /*0x1020bd89*/
*((_DWORD *)v54 + 1) = v5; /*0x1020bd8c*/
*((_DWORD *)v54 + 2) = v43; /*0x1020bd8f*/
++byte_10A7429C; /*0x1020bd92*/
}
if ( (unsigned __int8)byte_10A74EB2 >= 0x80u ) /*0x1020bd9f*/
goto LABEL_102; /*0x1020bd9f*/
v55 = *(v40 - 19); /*0x1020bda1*/
if ( v55 != 1 || v72 != 1 ) /*0x1020bdad*/
break; /*0x1020bdad*/
v56 = byte_10A74EB2 + 1; /*0x1020bdb7*/
dword_10A73898[(unsigned __int8)byte_10A74EB2] = v5; /*0x1020bdb9*/
v72 = 0; /*0x1020bdc0*/
byte_10A74EB2 = v56; /*0x1020bdc8*/
v5 += v43; /*0x1020bdcd*/
LABEL_114:
v39 = (unsigned __int8)byte_1078E46D; /*0x1020be80*/
v40 += 32; /*0x1020be8c*/
if ( ++v73 >= (unsigned int)(unsigned __int8)byte_1078E46D ) /*0x1020be95*/
goto LABEL_115; /*0x1020be95*/
}
if ( v55 == 0 && v72 == 0 ) /*0x1020bdde*/
{
v57 = byte_10A74EB2 + 1; /*0x1020bde8*/
dword_10A73898[(unsigned __int8)byte_10A74EB2] = v5; /*0x1020bdea*/
v72 = 1; /*0x1020bdf1*/
byte_10A74EB2 = v57; /*0x1020bdf9*/
}
LABEL_102:
v5 += v43; /*0x1020bdfe*/
goto LABEL_114; /*0x1020be00*/
}
LABEL_116:
v62 = (unsigned __int8)byte_1078F108; /*0x1020bea1*/
if ( (unsigned __int8)byte_1078F108 < (unsigned int)(unsigned __int8)byte_1078E46D ) /*0x1020beb1*/
{
v63 = (int *)((char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108); /*0x1020bebc*/
while ( 1 ) /*0x1020bec2*/
{
v64 = *v63; /*0x1020bec2*/
if ( *v63 == 0 ) /*0x1020bec6*/
break; /*0x1020bec6*/
if ( v64 != 2 && v64 != 5 ) /*0x1020bed4*/
{
++v62; /*0x1020beda*/
v63 += 8; /*0x1020bedb*/
if ( v62 < (unsigned __int8)byte_1078E46D ) /*0x1020bee0*/
continue; /*0x1020bee0*/
}
goto LABEL_128; /*0x1020bee0*/
}
v65 = byte_1078E484[32 * v62]; /*0x1020bee7*/
v66 = 0; /*0x1020bef3*/
v67 = "a"; /*0x1020befc*/
for ( i = 0; i < 0x24; i += 6 ) /*0x1020bf01*/
{
v69 = 0; /*0x1020bf03*/
while ( byte_10674C70[10 * v65 + v69] == v67[v69] ) /*0x1020bf16*/
{
if ( (unsigned int)++v69 >= 5 ) /*0x1020bf20*/
{
byte_10A74AAD = v65; /*0x1020bf2a*/
byte_10A74AAB += byte_10674C3D[6 * v66]; /*0x1020bf41*/
byte_10A74AAA = 2; /*0x1020bf47*/
++byte_10A73A98; /*0x1020bf4e*/
goto LABEL_128; /*0x1020bf4e*/
}
}
++v66; /*0x1020bfb3*/
v67 += 6; /*0x1020bfb4*/
}
}
LABEL_128:
sub_1020B2D0(a1: &byte_10A73A98, a2: (int)&dword_10A74AA0); /*0x1020bf53*/
if ( dword_10A74AA0 != 0 ) /*0x1020bf6c*/
{
for ( j = 0; j < (unsigned __int8)byte_10A74EB2; byte_10A74EB3[j++] = v71 ) /*0x1020bf77*/
{
v71 = 127 * dword_10A73898[j] / (unsigned int)dword_10A74AA0; /*0x1020bf8c*/
if ( v71 > 0x7F ) /*0x1020bf95*/
LOBYTE(v71) = 127; /*0x1020bf97*/
}
}
else
{
byte_10A74EB2 = 0; /*0x1020bfc2*/
}
result = sub_1020AFD0(a1, a2: (int)&dword_10A74AA0, a3: a2); /*0x1020bfd7*/
dword_1078F11C = dword_10A74AA0; /*0x1020bff4*/
if ( dword_1078F10C < (unsigned int)(0x7FFFFFFF - dword_10A74AA0) ) /*0x1020bffa*/
dword_1078F10C += dword_10A74AA0; /*0x1020c000*/
byte_10A74AAB = 0; /*0x1020c008*/
if ( result == 0 ) /*0x1020c00f*/
return -3; /*0x1020c018*/
return result; /*0x1020bad0*/
}
