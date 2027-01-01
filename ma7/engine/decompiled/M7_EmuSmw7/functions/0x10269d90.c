// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10269D90
// address: 0x10269d90
// end: 0x1026a3a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10269D90(_BYTE *a1, unsigned int a2)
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

v2 = 1; /*0x10269da4*/
v52 = 1; /*0x10269da9*/
byte_10AB35F9 = 0; /*0x10269dad*/
dword_10AB35F4 = 0; /*0x10269db4*/
byte_10AB35FA = 0; /*0x10269dba*/
dword_10AB35F0 = 0; /*0x10269dc1*/
byte_10AB387D = 0; /*0x10269dc7*/
byte_10AB36FC = 0; /*0x10269dce*/
byte_10AB35FB = 0; /*0x10269dd5*/
byte_10AB397E = 0; /*0x10269ddc*/
byte_10AB35F8 = 0; /*0x10269de3*/
byte_10AB25E9 = 0; /*0x10269dea*/
byte_10AB2DEC = 0; /*0x10269df1*/
byte_10AB25E8 = 0; /*0x10269df8*/
dword_107966E8 = 0; /*0x10269dff*/
if ( (unsigned __int8)byte_107966D8 >= (unsigned __int8)byte_10795D5D ) /*0x10269e05*/
return 0; /*0x10269e05*/
v3 = &dword_10795D68[6 * (unsigned __int8)byte_107966D8++]; /*0x10269e11*/
if ( v3 == nullptr || *((_WORD *)v3 + 6) >= 0x92Eu ) /*0x10269e2e*/
return 0; /*0x1026a398*/
v4 = *((_WORD *)v3 + 6); /*0x10269e34*/
v5 = v3[2]; /*0x10269e3b*/
byte_10AB35F8 = *((_BYTE *)v3 + 5); /*0x10269e3e*/
v6 = *((_BYTE *)v3 + 4); /*0x10269e44*/
word_10AB35FC = v4; /*0x10269e47*/
byte_10AB35F9 = v6; /*0x10269e50*/
v7 = byte_1073B228[21 * (unsigned __int8)byte_1073B4C8[3 * v4]] /*0x10269e85*/
+ byte_1073B22F[21 * (unsigned __int8)byte_1073B4C9[3 * v4]]
+ byte_1073B236[21 * (unsigned __int8)byte_1073B4CA[3 * v4]];
LOBYTE(v4) = *((_BYTE *)v3 + 18); /*0x10269e8b*/
v8 = v5; /*0x10269e90*/
byte_10AB35FB = v7; /*0x10269e92*/
dword_10AB35F0 = v5; /*0x10269e98*/
byte_10AB35FA = 1; /*0x10269e9e*/
byte_10AB25E8 = 1; /*0x10269ea4*/
byte_10AB25E9 = 0; /*0x10269eaa*/
byte_10AB2DEC = 0; /*0x10269eb1*/
if ( (_BYTE)v4 == 0 && byte_10795D58 != 5 ) /*0x10269ec1*/
{
byte_10AB25EC[0] = 0; /*0x10269ec3*/
dword_10AB25F0 = 0; /*0x10269eca*/
byte_10AB25F8 = 0; /*0x10269ed4*/
byte_10AB25E9 = 1; /*0x10269edb*/
}
if ( *((_BYTE *)v3 + 19) == 0 ) /*0x10269ee6*/
{
byte_10AB2DF0[0] = 0; /*0x10269ee8*/
dword_10AB2DF4 = 0; /*0x10269eef*/
byte_10AB2DFC = 0; /*0x10269ef9*/
byte_10AB2DEC = 1; /*0x10269f00*/
}
v9 = *((_BYTE *)v3 + 14); /*0x10269f07*/
if ( (unsigned __int8)v9 < 7u ) /*0x10269f0d*/
{
v10 = &byte_10AB25EC[16 * (unsigned __int8)byte_10AB25E9]; /*0x10269f19*/
*v10 = v9; /*0x10269f1e*/
v2 = 0; /*0x10269f23*/
v10[12] = *((_BYTE *)v3 + 15); /*0x10269f25*/
*((_DWORD *)v10 + 1) = 0; /*0x10269f28*/
*((_DWORD *)v10 + 2) = v5; /*0x10269f2b*/
++byte_10AB25E9; /*0x10269f2e*/
}
if ( byte_10795D58 == 5 ) /*0x10269f3b*/
{
v11 = (byte_107966D8 + byte_10795D5D) & 0x1F; /*0x10269f53*/
if ( v2 == 0 ) /*0x10269f55*/
--byte_10AB25E9; /*0x10269f57*/
v12 = &byte_10AB25EC[16 * (unsigned __int8)byte_10AB25E9]; /*0x10269f6e*/
*v12 = byte_1073B1E0[2 * v11]; /*0x10269f73*/
v12[12] = byte_1073B1E1[2 * v11]; /*0x10269f7c*/
*((_DWORD *)v12 + 1) = 0; /*0x10269f7f*/
*((_DWORD *)v12 + 2) = v5; /*0x10269f86*/
++byte_10AB25E9; /*0x10269f89*/
}
v13 = *((_BYTE *)v3 + 16); /*0x10269f8f*/
if ( (unsigned __int8)v13 < 7u ) /*0x10269f95*/
{
v14 = *((_BYTE *)v3 + 17); /*0x10269f9e*/
v15 = &byte_10AB2DF0[16 * (unsigned __int8)byte_10AB2DEC]; /*0x10269fa4*/
*v15 = v13; /*0x10269fa9*/
v15[12] = v14; /*0x10269fab*/
*((_DWORD *)v15 + 2) = v5; /*0x10269fae*/
*((_DWORD *)v15 + 1) = 0; /*0x10269fb1*/
++byte_10AB2DEC; /*0x10269fb8*/
}
v16 = byte_10795D5D; /*0x10269fc4*/
++byte_107966E6; /*0x10269fd3*/
v17 = (unsigned __int8)byte_10795D5D; /*0x10269fd9*/
v53 = (unsigned __int8)byte_107966D8; /*0x10269fde*/
if ( (unsigned __int8)byte_107966D8 < (unsigned int)(unsigned __int8)byte_10795D5D ) /*0x10269fe2*/
{
v18 = (unsigned __int8)byte_107966D8 + 1; /*0x10269fe8*/
v54 = v18; /*0x10269fee*/
v19 = (char *)&unk_10795D7A + 24 * (unsigned __int8)byte_107966D8; /*0x10269ff2*/
while ( 1 ) /*0x1026a000*/
{
v20 = *(_DWORD *)(v19 - 18); /*0x1026a000*/
if ( v20 == 0 ) /*0x1026a005*/
{
LABEL_59:
dword_10AB35F0 = v8; /*0x1026a229*/
goto LABEL_60; /*0x1026a229*/
}
if ( v20 != 1 ) /*0x1026a00e*/
{
if ( v18 < v17 ) /*0x1026a19e*/
{
v38 = v19 + 6; /*0x1026a1a0*/
while ( *v38 != 0 ) /*0x1026a1a7*/
{
if ( *v38 == 1 ) /*0x1026a1ac*/
{
if ( v20 == 2 ) /*0x1026a1bb*/
{
v39 = *(_DWORD *)(v19 - 10); /*0x1026a1cd*/
++byte_10AB25E8; /*0x1026a1d4*/
if ( (unsigned __int8)byte_10AB2DEC < 0x80u ) /*0x1026a1da*/
{
v40 = &byte_10AB2DF0[16 * (unsigned __int8)byte_10AB2DEC]; /*0x1026a1e2*/
*v40 = 4; /*0x1026a1e7*/
v40[12] = 1; /*0x1026a1ea*/
*((_DWORD *)v40 + 1) = v8; /*0x1026a1ee*/
*((_DWORD *)v40 + 2) = v39; /*0x1026a1f1*/
++byte_10AB2DEC; /*0x1026a1f4*/
}
v8 += v39; /*0x1026a1fa*/
*(_DWORD *)(v19 - 10) = 0; /*0x1026a1fc*/
}
else
{
*(_DWORD *)(v19 - 10) = v8; /*0x1026a1bd*/
}
goto LABEL_58; /*0x1026a1c0*/
}
++v18; /*0x1026a1ae*/
v38 += 6; /*0x1026a1af*/
if ( v18 >= v17 ) /*0x1026a1b4*/
goto LABEL_58; /*0x1026a1b4*/
}
}
goto LABEL_58; /*0x1026a1a7*/
}
v21 = *v19 == 0; /*0x1026a01e*/
v22 = 1; /*0x1026a020*/
v23 = *(_DWORD *)(v19 - 10); /*0x1026a022*/
++byte_10AB25E8; /*0x1026a025*/
if ( v21 && byte_10795D58 != 5 && (unsigned __int8)byte_10AB25E9 < 0x80u ) /*0x1026a03d*/
{
v24 = &byte_10AB25EC[16 * (unsigned __int8)byte_10AB25E9]; /*0x1026a045*/
*v24 = 0; /*0x1026a04a*/
v24[12] = 0; /*0x1026a04d*/
*((_DWORD *)v24 + 1) = v8; /*0x1026a051*/
++byte_10AB25E9; /*0x1026a054*/
}
if ( v19[1] == 0 && (unsigned __int8)byte_10AB2DEC < 0x80u ) /*0x1026a068*/
{
v25 = &byte_10AB2DF0[16 * (unsigned __int8)byte_10AB2DEC]; /*0x1026a070*/
*v25 = 0; /*0x1026a075*/
v25[12] = 0; /*0x1026a078*/
*((_DWORD *)v25 + 1) = v8; /*0x1026a07c*/
++byte_10AB2DEC; /*0x1026a07f*/
}
v26 = *(v19 - 4); /*0x1026a085*/
if ( (unsigned __int8)v26 < 7u && (unsigned __int8)byte_10AB25E9 < 0x80u ) /*0x1026a094*/
{
v27 = &byte_10AB25EC[16 * (unsigned __int8)byte_10AB25E9]; /*0x1026a09f*/
v27[12] = *(v19 - 3); /*0x1026a0a4*/
*v27 = v26; /*0x1026a0a7*/
*((_DWORD *)v27 + 1) = v8; /*0x1026a0a9*/
*((_DWORD *)v27 + 2) = v23; /*0x1026a0ac*/
++byte_10AB25E9; /*0x1026a0af*/
v22 = 0; /*0x1026a0b5*/
}
if ( byte_10795D58 == 5 ) /*0x1026a0be*/
{
v28 = ((_BYTE)v17 + (_BYTE)v53 + 1) & 0x1F; /*0x1026a0c8*/
if ( v22 == 0 ) /*0x1026a0cd*/
--byte_10AB25E9; /*0x1026a0cf*/
if ( (unsigned __int8)byte_10AB25E9 < 0x80u ) /*0x1026a0dc*/
{
v29 = byte_1073B1E0[2 * v28]; /*0x1026a0de*/
v30 = byte_1073B1E1[2 * v28]; /*0x1026a0e5*/
v31 = &byte_10AB25EC[16 * (unsigned __int8)byte_10AB25E9]; /*0x1026a0f2*/
*v31 = v29; /*0x1026a0f7*/
v31[12] = v30; /*0x1026a0f9*/
*((_DWORD *)v31 + 1) = v8; /*0x1026a0fc*/
*((_DWORD *)v31 + 2) = v23; /*0x1026a0ff*/
++byte_10AB25E9; /*0x1026a102*/
}
}
v32 = *(v19 - 2); /*0x1026a108*/
if ( (unsigned __int8)v32 < 7u && (unsigned __int8)byte_10AB2DEC < 0x80u ) /*0x1026a117*/
{
v33 = *(v19 - 1); /*0x1026a119*/
v34 = &byte_10AB2DF0[16 * (unsigned __int8)byte_10AB2DEC]; /*0x1026a122*/
*v34 = v32; /*0x1026a127*/
v34[12] = v33; /*0x1026a129*/
*((_DWORD *)v34 + 1) = v8; /*0x1026a12c*/
*((_DWORD *)v34 + 2) = v23; /*0x1026a12f*/
++byte_10AB2DEC; /*0x1026a132*/
}
if ( (unsigned __int8)byte_10AB397E >= 0x80u ) /*0x1026a141*/
goto LABEL_46; /*0x1026a141*/
v35 = *(v19 - 13); /*0x1026a143*/
if ( v35 != 1 || v52 != 1 ) /*0x1026a14f*/
break; /*0x1026a14f*/
v36 = byte_10AB397E + 1; /*0x1026a154*/
dword_10AB23E8[(unsigned __int8)byte_10AB397E] = v8; /*0x1026a156*/
v52 = 0; /*0x1026a15d*/
byte_10AB397E = v36; /*0x1026a165*/
v8 += v23; /*0x1026a16b*/
LABEL_58:
v16 = byte_10795D5D; /*0x1026a203*/
v17 = (unsigned __int8)byte_10795D5D; /*0x1026a212*/
v18 = v54 + 1; /*0x1026a215*/
v19 += 24; /*0x1026a216*/
v41 = ++v53 < (unsigned int)(unsigned __int8)byte_10795D5D; /*0x1026a219*/
++v54; /*0x1026a21f*/
if ( !v41 ) /*0x1026a223*/
goto LABEL_59; /*0x1026a223*/
}
if ( v35 == 0 && v52 == 0 ) /*0x1026a17c*/
{
v37 = byte_10AB397E + 1; /*0x1026a181*/
dword_10AB23E8[(unsigned __int8)byte_10AB397E] = v8; /*0x1026a183*/
v52 = 1; /*0x1026a18a*/
byte_10AB397E = v37; /*0x1026a192*/
}
LABEL_46:
v8 += v23; /*0x1026a198*/
goto LABEL_58; /*0x1026a19a*/
}
LABEL_60:
v42 = (unsigned __int8)byte_107966D8; /*0x1026a22f*/
v43 = v16; /*0x1026a236*/
if ( (unsigned __int8)byte_107966D8 < (unsigned int)v16 ) /*0x1026a23d*/
{
v44 = &dword_10795D68[6 * (unsigned __int8)byte_107966D8]; /*0x1026a246*/
while ( 1 ) /*0x1026a250*/
{
v45 = *v44; /*0x1026a250*/
if ( *v44 == 0 ) /*0x1026a254*/
break; /*0x1026a254*/
if ( v45 != 2 && v45 != 5 ) /*0x1026a25e*/
{
++v42; /*0x1026a260*/
v44 += 6; /*0x1026a261*/
if ( v42 < v43 ) /*0x1026a266*/
continue; /*0x1026a266*/
}
goto LABEL_73; /*0x1026a266*/
}
v46 = (unsigned __int16)word_10795D74[12 * v42]; /*0x1026a26d*/
if ( byte_1073B4C8[3 * v46] == 21 ) /*0x1026a27d*/
{
v47 = byte_1073B230[21 * (unsigned __int8)byte_1073B4C9[3 * v46]]; /*0x1026a28a*/
v48 = 0; /*0x1026a290*/
while ( v47 != byte_107966F8[4 * v48] ) /*0x1026a299*/
{
if ( (unsigned int)++v48 >= 8 ) /*0x1026a29f*/
goto LABEL_73; /*0x1026a29f*/
}
word_10AB35FE = word_107966FA[2 * v48]; /*0x1026a2ba*/
++byte_10AB35FB; /*0x1026a2c1*/
byte_10AB35FA = 2; /*0x1026a2c7*/
++byte_10AB25E8; /*0x1026a2ce*/
}
}
LABEL_73:
sub_102698F0(a1: &byte_10AB25E8, a2: (int)&dword_10AB35F0); /*0x1026a2d3*/
if ( dword_10AB35F0 != 0 ) /*0x1026a2ec*/
{
for ( i = 0; i < (unsigned __int8)byte_10AB397E; byte_10AB397F[i++] = v50 ) /*0x1026a2f7*/
{
v50 = 127 * dword_10AB23E8[i] / (unsigned int)dword_10AB35F0; /*0x1026a30c*/
if ( v50 > 127 ) /*0x1026a315*/
{
LOBYTE(v50) = 127; /*0x1026a325*/
}
else if ( v50 < 0 ) /*0x1026a319*/
{
LOBYTE(v50) = 0; /*0x1026a321*/
}
}
}
else
{
byte_10AB397E = 0; /*0x1026a33e*/
}
result = sub_10269540(a1, a2: (int)&dword_10AB35F0, a3: a2); /*0x1026a353*/
dword_107966EC = dword_10AB35F0; /*0x1026a370*/
if ( dword_107966DC < (unsigned int)(0x7FFFFFFF - dword_10AB35F0) ) /*0x1026a376*/
dword_107966DC += dword_10AB35F0; /*0x1026a37c*/
byte_10AB35FB = 0; /*0x1026a384*/
if ( result == 0 ) /*0x1026a38b*/
return -3; /*0x1026a38e*/
return result; /*0x1026a38d*/
}
