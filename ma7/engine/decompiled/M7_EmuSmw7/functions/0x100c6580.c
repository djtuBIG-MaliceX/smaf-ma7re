// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6580
// address: 0x100c6580
// end: 0x100c6b90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C6580(int a1, unsigned int a2)
{
int v2; // ebx
int *v3; // ecx
unsigned __int16 v4; // ax
int v5; // esi
char v6; // dl
char v7; // dl
int v8; // edi
char v9; // dl
char *v10; // eax
int v11; // ebp
char *v12; // eax
char v13; // dl
char v14; // cl
char *v15; // eax
unsigned __int8 v16; // cl
unsigned int v17; // ebx
unsigned int v18; // edx
char *v19; // esi
int v20; // ebp
bool v21; // zf
int v22; // edx
int v23; // ebp
char *v24; // eax
char *v25; // eax
char v26; // cl
char *v27; // eax
int v28; // ecx
char v29; // dl
char v30; // cl
char *v31; // eax
char v32; // cl
char v33; // dl
char *v34; // eax
char v35; // al
char v36; // cl
char v37; // cl
_DWORD *v38; // ecx
int v39; // ecx
char *v40; // eax
bool v41; // cf
unsigned int v42; // eax
unsigned int v43; // esi
int *v44; // edx
int v45; // ecx
int v46; // eax
char v47; // cl
int v48; // eax
unsigned int i; // ecx
signed int v50; // eax
int result; // eax
int v52; // [esp+8h] [ebp-Ch]
int v53; // [esp+Ch] [ebp-8h]
unsigned int v54; // [esp+10h] [ebp-4h]

v2 = 1; /*0x100c6594*/
v52 = 1; /*0x100c6599*/
byte_109986A1 = 0; /*0x100c659d*/
dword_1099869C = 0; /*0x100c65a4*/
byte_109986A2 = 0; /*0x100c65aa*/
dword_10998698 = 0; /*0x100c65b1*/
byte_10998925 = 0; /*0x100c65b7*/
byte_109987A4 = 0; /*0x100c65be*/
byte_109986A3 = 0; /*0x100c65c5*/
byte_10998A26 = 0; /*0x100c65cc*/
byte_109986A0 = 0; /*0x100c65d3*/
byte_10997691 = 0; /*0x100c65da*/
byte_10997E94 = 0; /*0x100c65e1*/
byte_10997690 = 0; /*0x100c65e8*/
dword_10775B90 = 0; /*0x100c65ef*/
if ( (unsigned __int8)byte_10775B80 >= (unsigned __int8)byte_10775205 ) /*0x100c65f5*/
return 0; /*0x100c65f5*/
v3 = &dword_10775210[6 * (unsigned __int8)byte_10775B80++]; /*0x100c6601*/
if ( v3 == nullptr || *((_WORD *)v3 + 6) >= 0x92Eu ) /*0x100c661e*/
return 0; /*0x100c6b88*/
v4 = *((_WORD *)v3 + 6); /*0x100c6624*/
v5 = v3[2]; /*0x100c662b*/
byte_109986A0 = *((_BYTE *)v3 + 5); /*0x100c662e*/
v6 = *((_BYTE *)v3 + 4); /*0x100c6634*/
word_109986A4 = v4; /*0x100c6637*/
byte_109986A1 = v6; /*0x100c6640*/
v7 = byte_1040AE98[21 * (unsigned __int8)byte_1040B138[3 * v4]] /*0x100c6675*/
+ byte_1040AE9F[21 * (unsigned __int8)byte_1040B139[3 * v4]]
+ byte_1040AEA6[21 * (unsigned __int8)byte_1040B13A[3 * v4]];
LOBYTE(v4) = *((_BYTE *)v3 + 18); /*0x100c667b*/
v8 = v5; /*0x100c6680*/
byte_109986A3 = v7; /*0x100c6682*/
dword_10998698 = v5; /*0x100c6688*/
byte_109986A2 = 1; /*0x100c668e*/
byte_10997690 = 1; /*0x100c6694*/
byte_10997691 = 0; /*0x100c669a*/
byte_10997E94 = 0; /*0x100c66a1*/
if ( (_BYTE)v4 == 0 && byte_10775200 != 5 ) /*0x100c66b1*/
{
byte_10997694[0] = 0; /*0x100c66b3*/
dword_10997698 = 0; /*0x100c66ba*/
byte_109976A0 = 0; /*0x100c66c4*/
byte_10997691 = 1; /*0x100c66cb*/
}
if ( *((_BYTE *)v3 + 19) == 0 ) /*0x100c66d6*/
{
byte_10997E98[0] = 0; /*0x100c66d8*/
dword_10997E9C = 0; /*0x100c66df*/
byte_10997EA4 = 0; /*0x100c66e9*/
byte_10997E94 = 1; /*0x100c66f0*/
}
v9 = *((_BYTE *)v3 + 14); /*0x100c66f7*/
if ( (unsigned __int8)v9 < 7u ) /*0x100c66fd*/
{
v10 = &byte_10997694[16 * (unsigned __int8)byte_10997691]; /*0x100c6709*/
*v10 = v9; /*0x100c670e*/
v2 = 0; /*0x100c6713*/
v10[12] = *((_BYTE *)v3 + 15); /*0x100c6715*/
*((_DWORD *)v10 + 1) = 0; /*0x100c6718*/
*((_DWORD *)v10 + 2) = v5; /*0x100c671b*/
++byte_10997691; /*0x100c671e*/
}
if ( byte_10775200 == 5 ) /*0x100c672b*/
{
v11 = (byte_10775B80 + byte_10775205) & 0x1F; /*0x100c6743*/
if ( v2 == 0 ) /*0x100c6745*/
--byte_10997691; /*0x100c6747*/
v12 = &byte_10997694[16 * (unsigned __int8)byte_10997691]; /*0x100c675e*/
*v12 = byte_1040AE50[2 * v11]; /*0x100c6763*/
v12[12] = byte_1040AE51[2 * v11]; /*0x100c676c*/
*((_DWORD *)v12 + 1) = 0; /*0x100c676f*/
*((_DWORD *)v12 + 2) = v5; /*0x100c6776*/
++byte_10997691; /*0x100c6779*/
}
v13 = *((_BYTE *)v3 + 16); /*0x100c677f*/
if ( (unsigned __int8)v13 < 7u ) /*0x100c6785*/
{
v14 = *((_BYTE *)v3 + 17); /*0x100c678e*/
v15 = &byte_10997E98[16 * (unsigned __int8)byte_10997E94]; /*0x100c6794*/
*v15 = v13; /*0x100c6799*/
v15[12] = v14; /*0x100c679b*/
*((_DWORD *)v15 + 2) = v5; /*0x100c679e*/
*((_DWORD *)v15 + 1) = 0; /*0x100c67a1*/
++byte_10997E94; /*0x100c67a8*/
}
v16 = byte_10775205; /*0x100c67b4*/
++byte_10775B8E; /*0x100c67c3*/
v17 = (unsigned __int8)byte_10775205; /*0x100c67c9*/
v53 = (unsigned __int8)byte_10775B80; /*0x100c67ce*/
if ( (unsigned __int8)byte_10775B80 < (unsigned int)(unsigned __int8)byte_10775205 ) /*0x100c67d2*/
{
v18 = (unsigned __int8)byte_10775B80 + 1; /*0x100c67d8*/
v54 = v18; /*0x100c67de*/
v19 = (char *)&unk_10775222 + 24 * (unsigned __int8)byte_10775B80; /*0x100c67e2*/
while ( 1 ) /*0x100c67f0*/
{
v20 = *(_DWORD *)(v19 - 18); /*0x100c67f0*/
if ( v20 == 0 ) /*0x100c67f5*/
{
LABEL_59:
dword_10998698 = v8; /*0x100c6a19*/
goto LABEL_60; /*0x100c6a19*/
}
if ( v20 != 1 ) /*0x100c67fe*/
{
if ( v18 < v17 ) /*0x100c698e*/
{
v38 = v19 + 6; /*0x100c6990*/
while ( *v38 != 0 ) /*0x100c6997*/
{
if ( *v38 == 1 ) /*0x100c699c*/
{
if ( v20 == 2 ) /*0x100c69ab*/
{
v39 = *(_DWORD *)(v19 - 10); /*0x100c69bd*/
++byte_10997690; /*0x100c69c4*/
if ( (unsigned __int8)byte_10997E94 < 0x80u ) /*0x100c69ca*/
{
v40 = &byte_10997E98[16 * (unsigned __int8)byte_10997E94]; /*0x100c69d2*/
*v40 = 4; /*0x100c69d7*/
v40[12] = 1; /*0x100c69da*/
*((_DWORD *)v40 + 1) = v8; /*0x100c69de*/
*((_DWORD *)v40 + 2) = v39; /*0x100c69e1*/
++byte_10997E94; /*0x100c69e4*/
}
v8 += v39; /*0x100c69ea*/
*(_DWORD *)(v19 - 10) = 0; /*0x100c69ec*/
}
else
{
*(_DWORD *)(v19 - 10) = v8; /*0x100c69ad*/
}
goto LABEL_58; /*0x100c69b0*/
}
++v18; /*0x100c699e*/
v38 += 6; /*0x100c699f*/
if ( v18 >= v17 ) /*0x100c69a4*/
goto LABEL_58; /*0x100c69a4*/
}
}
goto LABEL_58; /*0x100c6997*/
}
v21 = *v19 == 0; /*0x100c680e*/
v22 = 1; /*0x100c6810*/
v23 = *(_DWORD *)(v19 - 10); /*0x100c6812*/
++byte_10997690; /*0x100c6815*/
if ( v21 && byte_10775200 != 5 && (unsigned __int8)byte_10997691 < 0x80u ) /*0x100c682d*/
{
v24 = &byte_10997694[16 * (unsigned __int8)byte_10997691]; /*0x100c6835*/
*v24 = 0; /*0x100c683a*/
v24[12] = 0; /*0x100c683d*/
*((_DWORD *)v24 + 1) = v8; /*0x100c6841*/
++byte_10997691; /*0x100c6844*/
}
if ( v19[1] == 0 && (unsigned __int8)byte_10997E94 < 0x80u ) /*0x100c6858*/
{
v25 = &byte_10997E98[16 * (unsigned __int8)byte_10997E94]; /*0x100c6860*/
*v25 = 0; /*0x100c6865*/
v25[12] = 0; /*0x100c6868*/
*((_DWORD *)v25 + 1) = v8; /*0x100c686c*/
++byte_10997E94; /*0x100c686f*/
}
v26 = *(v19 - 4); /*0x100c6875*/
if ( (unsigned __int8)v26 < 7u && (unsigned __int8)byte_10997691 < 0x80u ) /*0x100c6884*/
{
v27 = &byte_10997694[16 * (unsigned __int8)byte_10997691]; /*0x100c688f*/
v27[12] = *(v19 - 3); /*0x100c6894*/
*v27 = v26; /*0x100c6897*/
*((_DWORD *)v27 + 1) = v8; /*0x100c6899*/
*((_DWORD *)v27 + 2) = v23; /*0x100c689c*/
++byte_10997691; /*0x100c689f*/
v22 = 0; /*0x100c68a5*/
}
if ( byte_10775200 == 5 ) /*0x100c68ae*/
{
v28 = ((_BYTE)v17 + (_BYTE)v53 + 1) & 0x1F; /*0x100c68b8*/
if ( v22 == 0 ) /*0x100c68bd*/
--byte_10997691; /*0x100c68bf*/
if ( (unsigned __int8)byte_10997691 < 0x80u ) /*0x100c68cc*/
{
v29 = byte_1040AE50[2 * v28]; /*0x100c68ce*/
v30 = byte_1040AE51[2 * v28]; /*0x100c68d5*/
v31 = &byte_10997694[16 * (unsigned __int8)byte_10997691]; /*0x100c68e2*/
*v31 = v29; /*0x100c68e7*/
v31[12] = v30; /*0x100c68e9*/
*((_DWORD *)v31 + 1) = v8; /*0x100c68ec*/
*((_DWORD *)v31 + 2) = v23; /*0x100c68ef*/
++byte_10997691; /*0x100c68f2*/
}
}
v32 = *(v19 - 2); /*0x100c68f8*/
if ( (unsigned __int8)v32 < 7u && (unsigned __int8)byte_10997E94 < 0x80u ) /*0x100c6907*/
{
v33 = *(v19 - 1); /*0x100c6909*/
v34 = &byte_10997E98[16 * (unsigned __int8)byte_10997E94]; /*0x100c6912*/
*v34 = v32; /*0x100c6917*/
v34[12] = v33; /*0x100c6919*/
*((_DWORD *)v34 + 1) = v8; /*0x100c691c*/
*((_DWORD *)v34 + 2) = v23; /*0x100c691f*/
++byte_10997E94; /*0x100c6922*/
}
if ( (unsigned __int8)byte_10998A26 >= 0x80u ) /*0x100c6931*/
goto LABEL_46; /*0x100c6931*/
v35 = *(v19 - 13); /*0x100c6933*/
if ( v35 != 1 || v52 != 1 ) /*0x100c693f*/
break; /*0x100c693f*/
v36 = byte_10998A26 + 1; /*0x100c6944*/
dword_10997490[(unsigned __int8)byte_10998A26] = v8; /*0x100c6946*/
v52 = 0; /*0x100c694d*/
byte_10998A26 = v36; /*0x100c6955*/
v8 += v23; /*0x100c695b*/
LABEL_58:
v16 = byte_10775205; /*0x100c69f3*/
v17 = (unsigned __int8)byte_10775205; /*0x100c6a02*/
v18 = v54 + 1; /*0x100c6a05*/
v19 += 24; /*0x100c6a06*/
v41 = ++v53 < (unsigned int)(unsigned __int8)byte_10775205; /*0x100c6a09*/
++v54; /*0x100c6a0f*/
if ( !v41 ) /*0x100c6a13*/
goto LABEL_59; /*0x100c6a13*/
}
if ( v35 == 0 && v52 == 0 ) /*0x100c696c*/
{
v37 = byte_10998A26 + 1; /*0x100c6971*/
dword_10997490[(unsigned __int8)byte_10998A26] = v8; /*0x100c6973*/
v52 = 1; /*0x100c697a*/
byte_10998A26 = v37; /*0x100c6982*/
}
LABEL_46:
v8 += v23; /*0x100c6988*/
goto LABEL_58; /*0x100c698a*/
}
LABEL_60:
v42 = (unsigned __int8)byte_10775B80; /*0x100c6a1f*/
v43 = v16; /*0x100c6a26*/
if ( (unsigned __int8)byte_10775B80 < (unsigned int)v16 ) /*0x100c6a2d*/
{
v44 = &dword_10775210[6 * (unsigned __int8)byte_10775B80]; /*0x100c6a36*/
while ( 1 ) /*0x100c6a40*/
{
v45 = *v44; /*0x100c6a40*/
if ( *v44 == 0 ) /*0x100c6a44*/
break; /*0x100c6a44*/
if ( v45 != 2 && v45 != 5 ) /*0x100c6a4e*/
{
++v42; /*0x100c6a50*/
v44 += 6; /*0x100c6a51*/
if ( v42 < v43 ) /*0x100c6a56*/
continue; /*0x100c6a56*/
}
goto LABEL_73; /*0x100c6a56*/
}
v46 = (unsigned __int16)word_1077521C[12 * v42]; /*0x100c6a5d*/
if ( byte_1040B138[3 * v46] == 21 ) /*0x100c6a6d*/
{
v47 = byte_1040AEA0[21 * (unsigned __int8)byte_1040B139[3 * v46]]; /*0x100c6a7a*/
v48 = 0; /*0x100c6a80*/
while ( v47 != byte_10775BA0[4 * v48] ) /*0x100c6a89*/
{
if ( (unsigned int)++v48 >= 8 ) /*0x100c6a8f*/
goto LABEL_73; /*0x100c6a8f*/
}
word_109986A6 = word_10775BA2[2 * v48]; /*0x100c6aaa*/
++byte_109986A3; /*0x100c6ab1*/
byte_109986A2 = 2; /*0x100c6ab7*/
++byte_10997690; /*0x100c6abe*/
}
}
LABEL_73:
sub_100C60E0(a1: &byte_10997690, a2: (int)&dword_10998698); /*0x100c6ac3*/
if ( dword_10998698 != 0 ) /*0x100c6adc*/
{
for ( i = 0; i < (unsigned __int8)byte_10998A26; byte_10998A27[i++] = v50 ) /*0x100c6ae7*/
{
v50 = 127 * dword_10997490[i] / (unsigned int)dword_10998698; /*0x100c6afc*/
if ( v50 > 127 ) /*0x100c6b05*/
{
LOBYTE(v50) = 127; /*0x100c6b15*/
}
else if ( v50 < 0 ) /*0x100c6b09*/
{
LOBYTE(v50) = 0; /*0x100c6b11*/
}
}
}
else
{
byte_10998A26 = 0; /*0x100c6b2e*/
}
result = sub_100C5D30(a1, a2: (int)&dword_10998698, a3: a2); /*0x100c6b43*/
dword_10775B94 = dword_10998698; /*0x100c6b60*/
if ( dword_10775B84 < (unsigned int)(0x7FFFFFFF - dword_10998698) ) /*0x100c6b66*/
dword_10775B84 += dword_10998698; /*0x100c6b6c*/
byte_109986A3 = 0; /*0x100c6b74*/
if ( result == 0 ) /*0x100c6b7b*/
return -3; /*0x100c6b7e*/
return result; /*0x100c6b7d*/
}
