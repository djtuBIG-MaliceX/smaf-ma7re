// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021BF50
// address: 0x1021bf50
// end: 0x1021cec8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1021BF50(unsigned __int8 a1, int a2)
{
__int16 result; // ax
unsigned __int16 v3; // ax
int v4; // ecx
int v5; // ebx
int v6; // eax
unsigned __int16 v7; // ax
int v8; // eax
int v9; // ebx
int v10; // eax
unsigned __int16 v11; // cx
unsigned __int16 v12; // ax
char v13; // bl
int v14; // edi
int v15; // esi
unsigned __int16 v16; // cx
unsigned __int16 v17; // ax
unsigned int v18; // eax
unsigned int v19; // esi
unsigned int v20; // ebx
unsigned int *v21; // edi
char *v22; // esi
int i; // eax
unsigned int *v24; // edi
char *v25; // esi
unsigned __int16 v26; // ax
int v27; // ecx
int v28; // edi
int v29; // eax
unsigned __int16 v30; // ax
int v31; // ecx
unsigned __int16 v32; // dx
unsigned __int16 v33; // cx
char v34; // [esp-20h] [ebp-160h]
unsigned __int8 *v35; // [esp-8h] [ebp-148h]
unsigned __int8 v36[4]; // [esp+8h] [ebp-138h] BYREF
_BYTE v37[4]; // [esp+Ch] [ebp-134h] BYREF
_BYTE v38[4]; // [esp+10h] [ebp-130h] BYREF
int v39; // [esp+14h] [ebp-12Ch] BYREF
__int16 v40; // [esp+18h] [ebp-128h]
char v41[4]; // [esp+1Ch] [ebp-124h] BYREF
int v42; // [esp+20h] [ebp-120h]
int v43; // [esp+24h] [ebp-11Ch]
int v44; // [esp+28h] [ebp-118h]
int v45; // [esp+2Ch] [ebp-114h]
int v46; // [esp+30h] [ebp-110h]
int v47; // [esp+34h] [ebp-10Ch]
int v48; // [esp+38h] [ebp-108h]
int v49; // [esp+3Ch] [ebp-104h]
char v50; // [esp+6Ch] [ebp-D4h] BYREF
__int16 v51; // [esp+6Dh] [ebp-D3h] BYREF
char v52; // [esp+6Fh] [ebp-D1h]
char v53; // [esp+70h] [ebp-D0h]
char v54; // [esp+71h] [ebp-CFh]
char v55; // [esp+72h] [ebp-CEh]
char v56; // [esp+73h] [ebp-CDh]
char v57; // [esp+74h] [ebp-CCh]
char v58; // [esp+75h] [ebp-CBh]
char v59; // [esp+76h] [ebp-CAh]
char v60; // [esp+77h] [ebp-C9h]
char v61; // [esp+78h] [ebp-C8h]
char v62; // [esp+79h] [ebp-C7h]
char v63; // [esp+7Ah] [ebp-C6h]
char v64; // [esp+7Bh] [ebp-C5h]
char v65; // [esp+7Ch] [ebp-C4h]
char v66; // [esp+7Dh] [ebp-C3h]
char v67; // [esp+7Eh] [ebp-C2h]
char v68; // [esp+7Fh] [ebp-C1h]
char v69; // [esp+80h] [ebp-C0h]
char v70; // [esp+81h] [ebp-BFh]
char v71; // [esp+82h] [ebp-BEh]
char v72; // [esp+83h] [ebp-BDh]
char v73; // [esp+84h] [ebp-BCh]
char v74; // [esp+85h] [ebp-BBh]
char v75; // [esp+86h] [ebp-BAh]
char v76; // [esp+87h] [ebp-B9h]
char v77; // [esp+88h] [ebp-B8h]
char v78; // [esp+89h] [ebp-B7h]
char v79; // [esp+8Ah] [ebp-B6h]
char v80; // [esp+8Bh] [ebp-B5h]
char v81; // [esp+8Ch] [ebp-B4h]
char v82; // [esp+8Dh] [ebp-B3h]
unsigned __int8 v83[3]; // [esp+94h] [ebp-ACh] BYREF
_BYTE v84[3]; // [esp+97h] [ebp-A9h] BYREF
unsigned __int8 v85[12]; // [esp+9Ch] [ebp-A4h] BYREF
unsigned __int8 v86[20]; // [esp+A8h] [ebp-98h] BYREF
int v87; // [esp+BCh] [ebp-84h] BYREF
int v88; // [esp+C0h] [ebp-80h]
int v89; // [esp+C4h] [ebp-7Ch]
int v90; // [esp+C8h] [ebp-78h]
int v91; // [esp+CCh] [ebp-74h]
int v92; // [esp+D0h] [ebp-70h]
char v93[4]; // [esp+D4h] [ebp-6Ch] BYREF
int v94; // [esp+D8h] [ebp-68h]
int v95; // [esp+DCh] [ebp-64h]
int v96; // [esp+E0h] [ebp-60h]
char v97[4]; // [esp+ECh] [ebp-54h] BYREF
int v98; // [esp+F0h] [ebp-50h]
int v99; // [esp+F4h] [ebp-4Ch]
int v100; // [esp+F8h] [ebp-48h]
int v101; // [esp+FCh] [ebp-44h]
int v102; // [esp+100h] [ebp-40h]
int v103; // [esp+104h] [ebp-3Ch]
int v104; // [esp+108h] [ebp-38h]
int v105; // [esp+10Ch] [ebp-34h]

if ( (_BYTE)a2 == 2 ) /*0x1021bf6e*/
{
qmemcpy(v86, "EFGHABCDNOPQIJKLf", 17); /*0x1021bf74*/
v83[0] = 29; /*0x1021bffc*/
v83[1] = 34; /*0x1021c004*/
v83[2] = 27; /*0x1021c00c*/
qmemcpy(v84, " 1/", sizeof(v84)); /*0x1021c014*/
qmemcpy(v37, "_a`", 3); /*0x1021c02c*/
qmemcpy(v85, "9:;=>?@.3", 9); /*0x1021c03b*/
v36[0] = 26; /*0x1021c083*/
v36[1] = 22; /*0x1021c088*/
qmemcpy(v38, "[]Z", 3); /*0x1021c08d*/
}
result = a1; /*0x1021c09c*/
if ( a1 > 0xFDu ) /*0x1021c0a9*/
{
if ( a1 == 255 ) /*0x1021cd57*/
{
byte_10A752A8 = 1; /*0x1021cd60*/
if ( (_BYTE)a2 == 2 ) /*0x1021cd67*/
{
word_10A74FD6 = 0x4000; /*0x1021cd7c*/
word_10A74FD2 = 0x4000; /*0x1021cd82*/
word_10A74FB8 = 0x4000; /*0x1021cd88*/
word_10A74FB6 = 0x4000; /*0x1021cd8e*/
word_10A74FB0 = 0x4000; /*0x1021cd94*/
word_10A74FA2 = 0x4000; /*0x1021cd9a*/
word_10A74F98 = 0x4000; /*0x1021cda0*/
word_10A74F8E = 0x4000; /*0x1021cda6*/
word_10A74F8C = 0x4000; /*0x1021cdac*/
word_10A74F94 = 1; /*0x1021cdbb*/
word_10A74F9E = 1; /*0x1021cdc2*/
word_10A74FA8 = 1; /*0x1021cdc9*/
word_10A74FC0 = -16384; /*0x1021cdd0*/
word_10A74FAE = -16384; /*0x1021cdd6*/
word_10A74FAC = -16384; /*0x1021cddc*/
word_10A74F96 = -16384; /*0x1021cde2*/
word_10A7501E = 0x7FFF; /*0x1021cde8*/
word_10A75016 = 0x7FFF; /*0x1021cdef*/
word_10A75014 = 0x7FFF; /*0x1021cdf6*/
word_10A7500C = 0x7FFF; /*0x1021cdfd*/
word_10A74F90 = 0x7FFF; /*0x1021ce04*/
word_10A75000 = 128; /*0x1021ce0b*/
word_10A7500A = 2048; /*0x1021ce14*/
word_10A74FDE = 0x7FFF; /*0x1021ce1d*/
sub_1021BF50(a1: 0, a2: 2); /*0x1021ce24*/
sub_1021BF50(a1: 1, a2: 2); /*0x1021ce2c*/
sub_1021BF50(a1: 2, a2: 2); /*0x1021ce35*/
sub_1021BF50(a1: 10, a2: 2); /*0x1021ce3e*/
sub_1021BF50(a1: 11, a2: 2); /*0x1021ce47*/
result = sub_1021BF50(a1: 12, a2: 2); /*0x1021ce50*/
}
else
{
word_10A7542C = 0; /*0x1021ce78*/
word_10A75430 = 0; /*0x1021ce7e*/
sub_1021BF50(a1: 0, a2); /*0x1021ce84*/
sub_1021BF50(a1: 1, a2); /*0x1021ce8c*/
sub_1021BF50(a1: 2, a2); /*0x1021ce94*/
sub_1021BF50(a1: 5, a2); /*0x1021ce9c*/
result = sub_1021BF50(a1: 8, a2); /*0x1021cea4*/
}
byte_10A752A8 = 0; /*0x1021ce59*/
}
}
else
{
switch ( a1 ) /*0x1021c0af*/
{
case 0u: /*0x1021c0af*/
if ( (_BYTE)a2 == 2 ) /*0x1021c0c9*/
{
v3 = word_10A75246; /*0x1021c0cb*/
if ( (unsigned __int16)word_10A75246 > 0x13u ) /*0x1021c0d5*/
{
v3 = 19; /*0x1021c0d7*/
word_10A75246 = 19; /*0x1021c0db*/
}
}
else
{
v3 = word_10A75266; /*0x1021c0e3*/
if ( (unsigned __int16)word_10A75266 > 0x13u ) /*0x1021c0ed*/
{
v3 = 19; /*0x1021c0ef*/
word_10A75266 = 19; /*0x1021c0f3*/
}
}
v4 = word_1078FB88[v3]; /*0x1021c0fc*/
v5 = ((0x8000 - v4) << 15) / (v4 + 0x8000); /*0x1021c117*/
v6 = (v4 << 15) / (v4 + 0x8000); /*0x1021c11f*/
if ( v5 == 0x8000 ) /*0x1021c12c*/
LOWORD(v5) = 0x7FFF; /*0x1021c12e*/
if ( v6 == 0x8000 ) /*0x1021c135*/
LOWORD(v6) = 0x7FFF; /*0x1021c137*/
if ( (_BYTE)a2 == 2 ) /*0x1021c141*/
{
word_10A75024 = v6; /*0x1021c143*/
word_10A75028 = v6; /*0x1021c149*/
word_10A75026 = v5; /*0x1021c153*/
v35 = v37; /*0x1021c15a*/
return sub_10214600(a1: 3u, a2: v35); /*0x1021c15a*/
}
__SET_PAIR__(v50, v51, v6); /*0x1021c199*/
v54 = v6; /*0x1021c199*/
HIBYTE(v51) = BYTE1(v5); /*0x1021c19d*/
v52 = v5; /*0x1021c1a1*/
v53 = BYTE1(v6); /*0x1021c1a5*/
return sub_101CD4C0(a1: 279, a2: (int)&v50, a3: 6u); /*0x1021c1c9*/
case 1u: /*0x1021c0af*/
if ( (_BYTE)a2 == 2 ) /*0x1021c1cd*/
{
v7 = word_10A75248; /*0x1021c1cf*/
if ( (unsigned __int16)word_10A75248 > 0xDu ) /*0x1021c1d9*/
{
v7 = 13; /*0x1021c1db*/
word_10A75248 = 13; /*0x1021c1df*/
}
}
else
{
v7 = word_10A75268; /*0x1021c1e7*/
if ( (unsigned __int16)word_10A75268 > 0xDu ) /*0x1021c1f1*/
{
v7 = 13; /*0x1021c1f3*/
word_10A75268 = 13; /*0x1021c1f7*/
}
}
v8 = dword_1078FBB0[v7]; /*0x1021c200*/
v9 = v8 >> 15; /*0x1021c209*/
v10 = v8 - (v8 >> 15 << 15); /*0x1021c211*/
if ( (_BYTE)a2 == 2 ) /*0x1021c21b*/
{
word_10A74FC8 = 0x3FFF - v9; /*0x1021c224*/
word_10A74FA0 = v9; /*0x1021c23a*/
word_10A74FAA = v9; /*0x1021c241*/
word_10A74F9C = v10; /*0x1021c248*/
word_10A74FA6 = v10; /*0x1021c24e*/
word_10A74FC4 = 0x7FFF - v10; /*0x1021c254*/
return sub_10214600(a1: 6u, a2: v83); /*0x1021c25d*/
}
else
{
v51 = v10; /*0x1021c264*/
v50 = BYTE1(v10); /*0x1021c27b*/
v52 = v10; /*0x1021c27b*/
sub_101CD4C0(a1: 205, a2: (int)&v50, a3: 4u); /*0x1021c283*/
v50 = BYTE1(v9); /*0x1021c29c*/
LOBYTE(v51) = v9; /*0x1021c2a3*/
sub_101CD4C0(a1: 213, a2: (int)&v50, a3: 2u); /*0x1021c2aa*/
v55 = (unsigned __int16)(0x3FFF - v9) >> 8; /*0x1021c2f4*/
v56 = -1 - v9; /*0x1021c2f4*/
HIBYTE(v51) = 0; /*0x1021c2cd*/
v52 = 1; /*0x1021c2d5*/
v53 = -64; /*0x1021c2dd*/
v54 = 0; /*0x1021c2e5*/
return sub_101CD4C0(a1: 223, a2: (int)&v50, a3: 8u); /*0x1021c2fb*/
}
case 2u: /*0x1021c0af*/
case 3u: /*0x1021c0af*/
case 4u: /*0x1021c0af*/
case 7u: /*0x1021c0af*/
if ( (_BYTE)a2 == 2 ) /*0x1021c31c*/
{
v11 = word_10A7524A; /*0x1021c31e*/
if ( (unsigned __int16)word_10A7524A >= 0x4Fu ) /*0x1021c329*/
{
if ( (unsigned __int16)word_10A7524A <= 0x79u ) /*0x1021c335*/
goto LABEL_34; /*0x1021c335*/
v11 = 121; /*0x1021c337*/
}
else
{
v11 = 79; /*0x1021c32b*/
}
word_10A7524A = v11; /*0x1021c33b*/
LABEL_34:
v12 = word_10A7524C; /*0x1021c342*/
if ( (unsigned __int16)word_10A7524C >= 0xAu ) /*0x1021c350*/
{
if ( (unsigned __int16)word_10A7524C <= 0x7Fu ) /*0x1021c35b*/
{
LABEL_39:
if ( (unsigned __int16)word_10A7524E > 0xAu ) /*0x1021c36e*/
word_10A7524E = 10; /*0x1021c370*/
v13 = word_10A7524E; /*0x1021c377*/
v14 = v12; /*0x1021c380*/
v15 = v11 - 127; /*0x1021c383*/
goto LABEL_59; /*0x1021c386*/
}
v12 = 127; /*0x1021c35d*/
}
else
{
v12 = 10; /*0x1021c352*/
}
word_10A7524C = v12; /*0x1021c361*/
goto LABEL_39; /*0x1021c361*/
}
v16 = word_10A7526A; /*0x1021c38b*/
if ( (unsigned __int16)word_10A7526A >= 0x4Fu ) /*0x1021c396*/
{
if ( (unsigned __int16)word_10A7526A <= 0x79u ) /*0x1021c3a2*/
goto LABEL_47; /*0x1021c3a2*/
v16 = 121; /*0x1021c3a4*/
}
else
{
v16 = 79; /*0x1021c398*/
}
word_10A7526A = v16; /*0x1021c3a8*/
LABEL_47:
v17 = word_10A7526C; /*0x1021c3af*/
v14 = 10; /*0x1021c3b5*/
if ( (unsigned __int16)word_10A7526C >= 0xAu ) /*0x1021c3bd*/
{
if ( (unsigned __int16)word_10A7526C <= 0x7Fu ) /*0x1021c3c8*/
goto LABEL_52; /*0x1021c3c8*/
v17 = 127; /*0x1021c3ca*/
}
else
{
v17 = 10; /*0x1021c3bf*/
}
word_10A7526C = v17; /*0x1021c3ce*/
LABEL_52:
if ( word_10A7526E[0] > 0xAu ) /*0x1021c3db*/
word_10A7526E[0] = 10; /*0x1021c3dd*/
if ( (unsigned __int16)word_10A75274 > 1u ) /*0x1021c3f0*/
word_10A75274 = 1; /*0x1021c3f2*/
if ( word_10A75272[0] == 1 ) /*0x1021c400*/
{
v13 = word_10A7526E[0]; /*0x1021c402*/
v14 = v17; /*0x1021c40b*/
v15 = v16 - 127; /*0x1021c40e*/
}
else
{
v15 = -6; /*0x1021c413*/
v13 = 0; /*0x1021c418*/
}
LABEL_59:
sub_1021BA60(a1: v15, a2: v14, a3: (int)v41, a4: (int)v97); /*0x1021c41a*/
v18 = sub_10210350(a1: v13 * (__int16)(100 * v15 - 1000 * v15 / v14) / 10); /*0x1021c45a*/
if ( v18 > 0x2000 ) /*0x1021c46a*/
{
v19 = v18 >> 1; /*0x1021c47a*/
if ( v18 >> 1 == 0x8000 ) /*0x1021c482*/
v19 = 0x7FFF; /*0x1021c484*/
v20 = (unsigned int)&_ImageBase / v18; /*0x1021c492*/
}
else
{
v19 = 4096; /*0x1021c46c*/
LOWORD(v20) = 0x7FFF; /*0x1021c471*/
}
if ( (_BYTE)a2 == 2 ) /*0x1021c49c*/
{
word_10A74FF2 = v43; /*0x1021c4b1*/
word_10A74FF0 = v42; /*0x1021c4bd*/
word_10A74FE8 = v46; /*0x1021c4c9*/
word_10A74FF4 = v44; /*0x1021c4d5*/
word_10A74FF6 = v45; /*0x1021c4e0*/
word_10A74FEE = v49; /*0x1021c4ec*/
word_10A74FEA = v47; /*0x1021c4fb*/
word_10A74FEC = v48; /*0x1021c509*/
word_10A75006 = v100; /*0x1021c518*/
word_10A75002 = v98; /*0x1021c527*/
word_10A75004 = v99; /*0x1021c535*/
word_10A74FFA = v103; /*0x1021c544*/
word_10A75008 = v101; /*0x1021c552*/
word_10A74FF8 = v102; /*0x1021c560*/
word_10A74FFC = v104; /*0x1021c570*/
word_10A74FFE = v105; /*0x1021c576*/
word_10A75032 = v20; /*0x1021c57d*/
return sub_10214600(a1: 0x11u, a2: v86); /*0x1021c586*/
}
else
{
LOBYTE(v51) = v46; /*0x1021c591*/
v52 = v47; /*0x1021c59e*/
v50 = BYTE1(v46); /*0x1021c5a6*/
v54 = v48; /*0x1021c5af*/
HIBYTE(v51) = BYTE1(v47); /*0x1021c5b7*/
v56 = v49; /*0x1021c5c0*/
v53 = BYTE1(v48); /*0x1021c5c8*/
v58 = v42; /*0x1021c5d1*/
v55 = BYTE1(v49); /*0x1021c5d9*/
v60 = v43; /*0x1021c5e2*/
v57 = BYTE1(v42); /*0x1021c5ea*/
v62 = v44; /*0x1021c5f3*/
v59 = BYTE1(v43); /*0x1021c5fb*/
v64 = v45; /*0x1021c604*/
v61 = BYTE1(v44); /*0x1021c60f*/
v66 = v102; /*0x1021c618*/
v63 = BYTE1(v45); /*0x1021c626*/
v68 = v103; /*0x1021c62f*/
v65 = BYTE1(v102); /*0x1021c63d*/
v70 = v104; /*0x1021c649*/
v67 = BYTE1(v103); /*0x1021c657*/
v72 = v105; /*0x1021c663*/
v69 = BYTE1(v104); /*0x1021c671*/
v76 = v98; /*0x1021c67d*/
v71 = BYTE1(v105); /*0x1021c68b*/
v78 = v99; /*0x1021c697*/
v75 = BYTE1(v98); /*0x1021c6a5*/
v80 = v100; /*0x1021c6b1*/
v77 = BYTE1(v99); /*0x1021c6bf*/
v73 = 0; /*0x1021c6ce*/
v74 = 0x80; /*0x1021c6d6*/
v79 = BYTE1(v100); /*0x1021c6de*/
v81 = BYTE1(v101); /*0x1021c6e5*/
v82 = v101; /*0x1021c6ec*/
sub_101CD4C0(a1: 239, a2: (int)&v50, a3: 0x22u); /*0x1021c6ff*/
v50 = BYTE1(v20); /*0x1021c718*/
LOBYTE(v51) = v20; /*0x1021c71f*/
sub_101CD4C0(a1: 286, a2: (int)&v50, a3: 2u); /*0x1021c726*/
if ( word_10A75274 == 0 || word_10A75272[0] == 0 ) /*0x1021c740*/
v19 = 0x8000; /*0x1021c742*/
return sub_10215490(a1: v19); /*0x1021c748*/
}
case 5u: /*0x1021c0af*/
if ( (_BYTE)a2 == 1 && word_10A75270 != 0 ) /*0x1021cad7*/
word_10A75270 = 0; /*0x1021cadf*/
return result; /*0x1021cafb*/
case 6u: /*0x1021c0af*/
if ( (_BYTE)a2 == 1 ) /*0x1021c769*/
{
result = word_10A75272[0]; /*0x1021c76f*/
if ( word_10A75272[0] > 1u ) /*0x1021c779*/
{
result = 1; /*0x1021c77b*/
word_10A75272[0] = 1; /*0x1021c77f*/
}
if ( word_10A7542C != result ) /*0x1021c78c*/
{
if ( result == 1 ) /*0x1021c796*/
{
v21 = (unsigned int *)&unk_1078FDEC; /*0x1021c79c*/
v22 = (char *)&unk_1067ADE0; /*0x1021c7a1*/
do /*0x1021c7d2*/
{
sub_101CD8C0(a1: *v21, a2: *v21); /*0x1021c7aa*/
sub_101CD350(a1: *v21, a2: (int)v22, a3: 6u); /*0x1021c7b5*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021c7be*/
v22 += 6; /*0x1021c7c3*/
++v21; /*0x1021c7c9*/
}
while ( (int)v22 < (int)byte_1067ADF8 ); /*0x1021c7d2*/
sub_1021BF50(a1: 0, a2: 1); /*0x1021c7d8*/
sub_1021BF50(a1: 1, a2: 1); /*0x1021c7e1*/
sub_1021BF50(a1: 3, a2: 1); /*0x1021c7ea*/
sub_1021BF50(a1: 8, a2: 1); /*0x1021c7f3*/
v50 = 127; /*0x1021c807*/
v51 = 2303; /*0x1021c80f*/
v52 = 0; /*0x1021c81f*/
sub_101CD4C0(a1: 238, a2: (int)&v50, a3: 2u); /*0x1021c827*/
sub_101CD4C0(a1: 256, a2: (int)&v51 + 1, a3: 2u); /*0x1021c83b*/
word_10A7542C = word_10A75272[0]; /*0x1021c84b*/
return word_10A75272[0]; /*0x1021c840*/
}
else
{
for ( i = 0; i < 19; ++i ) /*0x1021c865*/
{
*(&v50 + 2 * i) = 0; /*0x1021c870*/
*((_BYTE *)&v51 + 2 * i) = 0; /*0x1021c875*/
}
v75 = 0; /*0x1021c88c*/
v76 = 0x80; /*0x1021c894*/
sub_101CD4C0(a1: 238, a2: (int)&v50, a3: 0x26u); /*0x1021c89c*/
v24 = (unsigned int *)&unk_1078FDEC; /*0x1021c8a4*/
v25 = (char *)&unk_1067AD48; /*0x1021c8a9*/
do /*0x1021c8dc*/
{
sub_101CD8C0(a1: *v24, a2: *v24); /*0x1021c8b4*/
sub_101CD350(a1: *v24, a2: (int)v25, a3: 6u); /*0x1021c8bf*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021c8c8*/
v25 += 6; /*0x1021c8cd*/
++v24; /*0x1021c8d3*/
}
while ( (int)v25 < (int)byte_1067AD60 ); /*0x1021c8dc*/
v50 = 16; /*0x1021c8ea*/
LOBYTE(v51) = 0; /*0x1021c8ef*/
sub_101CD4C0(a1: 286, a2: (int)&v50, a3: 2u); /*0x1021c8f4*/
sub_10215490(a1: 0x8000u); /*0x1021c8fe*/
word_10A7542C = word_10A75272[0]; /*0x1021c90e*/
return word_10A75272[0]; /*0x1021c903*/
}
}
}
return result; /*0x1021c864*/
case 8u: /*0x1021c0af*/
if ( (_BYTE)a2 == 1 ) /*0x1021c92b*/
{
result = word_10A75276; /*0x1021c931*/
if ( (unsigned __int16)word_10A75276 > 1u ) /*0x1021c93b*/
{
result = 1; /*0x1021c93d*/
word_10A75276 = 1; /*0x1021c941*/
}
if ( word_10A75430 != result ) /*0x1021c94e*/
{
sub_101CD700(a1: 0x107u, a2: 0x107u); /*0x1021c95e*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x1021c965*/
if ( word_10A75276 != 0 ) /*0x1021c979*/
{
sub_101CD8C0(a1: 1u, a2: 1u); /*0x1021c97b*/
sub_101CD350(a1: 1, a2: (int)byte_1067ADF8, a3: 6u); /*0x1021c989*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021c992*/
sub_101CD8C0(a1: 3u, a2: 3u); /*0x1021c99b*/
sub_101CD350(a1: 3, a2: (int)&unk_1067ADFE, a3: 6u); /*0x1021c9a9*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021c9b2*/
sub_101CD8C0(a1: 0x2F7u, a2: 0x2F8u); /*0x1021c9c1*/
sub_101CD350(a1: 759, a2: (int)&unk_1067AE04, a3: 0xCu); /*0x1021c9d5*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021c9de*/
v34 = sub_101CC850() | 0x80; /*0x1021c9f7*/
}
else
{
sub_101CD8C0(a1: 1u, a2: 1u); /*0x1021c9fa*/
sub_101CD350(a1: 1, a2: (int)&unk_1067AE10, a3: 6u); /*0x1021ca08*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021ca11*/
sub_101CD8C0(a1: 3u, a2: 3u); /*0x1021ca1a*/
sub_101CD350(a1: 3, a2: (int)&unk_1067AE16, a3: 6u); /*0x1021ca28*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021ca31*/
sub_101CD8C0(a1: 0x2F7u, a2: 0x2F8u); /*0x1021ca40*/
sub_101CD350(a1: 759, a2: (int)&unk_1067AE1C, a3: 0xCu); /*0x1021ca54*/
sub_101CD8C0(a1: 0, a2: 0); /*0x1021ca5d*/
v34 = sub_101CC850() & 0x7F; /*0x1021ca76*/
}
sub_101CC7D0(a1: 219, a2: v34); /*0x1021c9f8*/
v50 = 127; /*0x1021ca90*/
LOBYTE(v51) = -1; /*0x1021ca95*/
result = sub_101CD4C0(a1: 263, a2: (int)&v50, a3: 2u); /*0x1021ca9a*/
word_10A75430 = word_10A75276; /*0x1021caab*/
}
}
return result; /*0x1021cac5*/
case 0xAu: /*0x1021c0af*/
if ( (_BYTE)a2 == 2 ) /*0x1021caff*/
{
v26 = HIWORD(dword_10A75258); /*0x1021cb05*/
if ( HIWORD(dword_10A75258) > 0x13u ) /*0x1021cb0f*/
{
v26 = 19; /*0x1021cb11*/
HIWORD(dword_10A75258) = 19; /*0x1021cb15*/
}
v27 = word_1078FB88[v26]; /*0x1021cb1e*/
v28 = ((0x8000 - v27) << 15) / (v27 + 0x8000); /*0x1021cb39*/
v29 = (v27 << 15) / (v27 + 0x8000); /*0x1021cb41*/
if ( v28 == 0x8000 ) /*0x1021cb4e*/
LOWORD(v28) = 0x7FFF; /*0x1021cb50*/
if ( v29 == 0x8000 ) /*0x1021cb57*/
LOWORD(v29) = 0x7FFF; /*0x1021cb59*/
word_10A7501C = v29; /*0x1021cb5f*/
word_10A75020 = v29; /*0x1021cb65*/
word_10A7501A = v28; /*0x1021cb6b*/
v35 = v38; /*0x1021cb72*/
return sub_10214600(a1: 3u, a2: v35); /*0x1021c15b*/
}
return result; /*0x1021c15d*/
case 0xBu: /*0x1021c0af*/
if ( (_BYTE)a2 == 2 ) /*0x1021cb7b*/
{
v30 = word_10A7525C; /*0x1021cb81*/
if ( (unsigned __int16)word_10A7525C > 0xDu ) /*0x1021cb8b*/
{
v30 = 13; /*0x1021cb8d*/
word_10A7525C = 13; /*0x1021cb91*/
}
v31 = dword_1078FBB0[v30]; /*0x1021cb9a*/
word_10A74F9A = v31 >> 15; /*0x1021cba6*/
word_10A74F92 = v31 - (word_10A74F9A << 15); /*0x1021cbb6*/
return sub_10214600(a1: 2u, a2: v36); /*0x1021cbbf*/
}
return result; /*0x1021cbbf*/
case 0xCu: /*0x1021c0af*/
case 0xDu: /*0x1021c0af*/
if ( (_BYTE)a2 != 2 ) /*0x1021cbc7*/
return result; /*0x1021cbc7*/
v32 = word_10A7525E; /*0x1021cbcd*/
if ( (unsigned __int16)word_10A7525E >= 0x43u ) /*0x1021cbd8*/
{
if ( (unsigned __int16)word_10A7525E <= 0x67u ) /*0x1021cbe4*/
goto LABEL_112; /*0x1021cbe4*/
v32 = 103; /*0x1021cbe6*/
}
else
{
v32 = 67; /*0x1021cbda*/
}
word_10A7525E = v32; /*0x1021cbea*/
LABEL_112:
v33 = word_10A75260; /*0x1021cbf1*/
if ( (unsigned __int16)word_10A75260 >= 0xAu ) /*0x1021cc00*/
{
if ( (unsigned __int16)word_10A75260 <= 0x7Fu ) /*0x1021cc0b*/
{
LABEL_117:
v87 = 0; /*0x1021cc18*/
v94 = 0; /*0x1021cc21*/
v88 = 0; /*0x1021cc28*/
v95 = 0; /*0x1021cc2f*/
v89 = 0; /*0x1021cc36*/
v96 = 0; /*0x1021cc3d*/
v90 = 0; /*0x1021cc44*/
v91 = 0; /*0x1021cc4b*/
v92 = 0; /*0x1021cc52*/
sub_1021B5E0(a1: v32 - 127, a2: v33, a3: v93, a4: &v87, a5: &v39, a6: 3); /*0x1021cc7b*/
word_10A74FD8 = v94; /*0x1021cc98*/
word_10A74FE0 = v87; /*0x1021cca6*/
word_10A74FDA = v95; /*0x1021ccb4*/
word_10A74FDC = v96; /*0x1021ccc3*/
word_10A74FE6 = v90; /*0x1021ccd2*/
word_10A74FE2 = v88; /*0x1021ccdf*/
word_10A74FE4 = v89; /*0x1021cceb*/
word_10A74FC2 = v39; /*0x1021ccfa*/
word_10A74FCC = v40; /*0x1021cd01*/
return sub_10214600(a1: 9u, a2: v85); /*0x1021cd25*/
}
v33 = 127; /*0x1021cc0d*/
}
else
{
v33 = 10; /*0x1021cc02*/
}
word_10A75260 = v33; /*0x1021cc11*/
goto LABEL_117; /*0x1021cc11*/
case 0xFDu: /*0x1021c0af*/
if ( (_BYTE)a2 == 1 ) /*0x1021cd29*/
{
word_10A7542C = 0; /*0x1021cd32*/
word_10A75430 = 0; /*0x1021cd38*/
return 0; /*0x1021cd2f*/
}
break;
default:
return result;
}
}
return result; /*0x1021c166*/
}
