// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DCE10
// address: 0x100dce10
// end: 0x100ddd88
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100DCE10(unsigned __int8 a1, int a2)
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
unsigned __int8 *v34; // [esp-8h] [ebp-148h]
unsigned __int8 v35[4]; // [esp+8h] [ebp-138h] BYREF
_BYTE v36[4]; // [esp+Ch] [ebp-134h] BYREF
_BYTE v37[4]; // [esp+10h] [ebp-130h] BYREF
int v38; // [esp+14h] [ebp-12Ch] BYREF
__int16 v39; // [esp+18h] [ebp-128h]
char v40[4]; // [esp+1Ch] [ebp-124h] BYREF
int v41; // [esp+20h] [ebp-120h]
int v42; // [esp+24h] [ebp-11Ch]
int v43; // [esp+28h] [ebp-118h]
int v44; // [esp+2Ch] [ebp-114h]
int v45; // [esp+30h] [ebp-110h]
int v46; // [esp+34h] [ebp-10Ch]
int v47; // [esp+38h] [ebp-108h]
int v48; // [esp+3Ch] [ebp-104h]
char v49; // [esp+6Ch] [ebp-D4h] BYREF
__int16 v50; // [esp+6Dh] [ebp-D3h] BYREF
char v51; // [esp+6Fh] [ebp-D1h]
char v52; // [esp+70h] [ebp-D0h]
char v53; // [esp+71h] [ebp-CFh]
char v54; // [esp+72h] [ebp-CEh]
char v55; // [esp+73h] [ebp-CDh]
char v56; // [esp+74h] [ebp-CCh]
char v57; // [esp+75h] [ebp-CBh]
char v58; // [esp+76h] [ebp-CAh]
char v59; // [esp+77h] [ebp-C9h]
char v60; // [esp+78h] [ebp-C8h]
char v61; // [esp+79h] [ebp-C7h]
char v62; // [esp+7Ah] [ebp-C6h]
char v63; // [esp+7Bh] [ebp-C5h]
char v64; // [esp+7Ch] [ebp-C4h]
char v65; // [esp+7Dh] [ebp-C3h]
char v66; // [esp+7Eh] [ebp-C2h]
char v67; // [esp+7Fh] [ebp-C1h]
char v68; // [esp+80h] [ebp-C0h]
char v69; // [esp+81h] [ebp-BFh]
char v70; // [esp+82h] [ebp-BEh]
char v71; // [esp+83h] [ebp-BDh]
char v72; // [esp+84h] [ebp-BCh]
char v73; // [esp+85h] [ebp-BBh]
char v74; // [esp+86h] [ebp-BAh]
char v75; // [esp+87h] [ebp-B9h]
char v76; // [esp+88h] [ebp-B8h]
char v77; // [esp+89h] [ebp-B7h]
char v78; // [esp+8Ah] [ebp-B6h]
char v79; // [esp+8Bh] [ebp-B5h]
char v80; // [esp+8Ch] [ebp-B4h]
char v81; // [esp+8Dh] [ebp-B3h]
unsigned __int8 v82[3]; // [esp+94h] [ebp-ACh] BYREF
_BYTE v83[3]; // [esp+97h] [ebp-A9h] BYREF
unsigned __int8 v84[12]; // [esp+9Ch] [ebp-A4h] BYREF
unsigned __int8 v85[20]; // [esp+A8h] [ebp-98h] BYREF
int v86; // [esp+BCh] [ebp-84h] BYREF
int v87; // [esp+C0h] [ebp-80h]
int v88; // [esp+C4h] [ebp-7Ch]
int v89; // [esp+C8h] [ebp-78h]
int v90; // [esp+CCh] [ebp-74h]
int v91; // [esp+D0h] [ebp-70h]
char v92[4]; // [esp+D4h] [ebp-6Ch] BYREF
int v93; // [esp+D8h] [ebp-68h]
int v94; // [esp+DCh] [ebp-64h]
int v95; // [esp+E0h] [ebp-60h]
char v96[4]; // [esp+ECh] [ebp-54h] BYREF
int v97; // [esp+F0h] [ebp-50h]
int v98; // [esp+F4h] [ebp-4Ch]
int v99; // [esp+F8h] [ebp-48h]
int v100; // [esp+FCh] [ebp-44h]
int v101; // [esp+100h] [ebp-40h]
int v102; // [esp+104h] [ebp-3Ch]
int v103; // [esp+108h] [ebp-38h]
int v104; // [esp+10Ch] [ebp-34h]

if ( (_BYTE)a2 == 2 ) /*0x100dce2e*/
{
qmemcpy(v85, "EFGHABCDNOPQIJKLf", 17); /*0x100dce34*/
v82[0] = 29; /*0x100dcebc*/
v82[1] = 34; /*0x100dcec4*/
v82[2] = 27; /*0x100dcecc*/
qmemcpy(v83, " 1/", sizeof(v83)); /*0x100dced4*/
qmemcpy(v36, "_a`", 3); /*0x100dceec*/
qmemcpy(v84, "9:;=>?@.3", 9); /*0x100dcefb*/
v35[0] = 26; /*0x100dcf43*/
v35[1] = 22; /*0x100dcf48*/
qmemcpy(v37, "[]Z", 3); /*0x100dcf4d*/
}
result = a1; /*0x100dcf5c*/
if ( a1 > 0xFDu ) /*0x100dcf69*/
{
if ( a1 == 255 ) /*0x100ddc17*/
{
byte_1099A4B8 = 1; /*0x100ddc20*/
if ( (_BYTE)a2 == 2 ) /*0x100ddc27*/
{
word_1099A1E6 = 0x4000; /*0x100ddc3c*/
word_1099A1E2 = 0x4000; /*0x100ddc42*/
word_1099A1C8 = 0x4000; /*0x100ddc48*/
word_1099A1C6 = 0x4000; /*0x100ddc4e*/
word_1099A1C0 = 0x4000; /*0x100ddc54*/
word_1099A1B2 = 0x4000; /*0x100ddc5a*/
word_1099A1A8 = 0x4000; /*0x100ddc60*/
word_1099A19E = 0x4000; /*0x100ddc66*/
word_1099A19C = 0x4000; /*0x100ddc6c*/
word_1099A1A4 = 1; /*0x100ddc7b*/
word_1099A1AE = 1; /*0x100ddc82*/
word_1099A1B8 = 1; /*0x100ddc89*/
word_1099A1D0 = -16384; /*0x100ddc90*/
word_1099A1BE = -16384; /*0x100ddc96*/
word_1099A1BC = -16384; /*0x100ddc9c*/
word_1099A1A6 = -16384; /*0x100ddca2*/
word_1099A22E = 0x7FFF; /*0x100ddca8*/
word_1099A226 = 0x7FFF; /*0x100ddcaf*/
word_1099A224 = 0x7FFF; /*0x100ddcb6*/
word_1099A21C = 0x7FFF; /*0x100ddcbd*/
word_1099A1A0 = 0x7FFF; /*0x100ddcc4*/
word_1099A210 = 128; /*0x100ddccb*/
word_1099A21A = 2048; /*0x100ddcd4*/
word_1099A1EE = 0x7FFF; /*0x100ddcdd*/
sub_100DCE10(a1: 0, a2: 2); /*0x100ddce4*/
sub_100DCE10(a1: 1, a2: 2); /*0x100ddcec*/
sub_100DCE10(a1: 2, a2: 2); /*0x100ddcf5*/
sub_100DCE10(a1: 10, a2: 2); /*0x100ddcfe*/
sub_100DCE10(a1: 11, a2: 2); /*0x100ddd07*/
result = sub_100DCE10(a1: 12, a2: 2); /*0x100ddd10*/
}
else
{
word_1099A63C = 0; /*0x100ddd38*/
word_1099A640 = 0; /*0x100ddd3e*/
sub_100DCE10(a1: 0, a2); /*0x100ddd44*/
sub_100DCE10(a1: 1, a2); /*0x100ddd4c*/
sub_100DCE10(a1: 2, a2); /*0x100ddd54*/
sub_100DCE10(a1: 5, a2); /*0x100ddd5c*/
result = sub_100DCE10(a1: 8, a2); /*0x100ddd64*/
}
byte_1099A4B8 = 0; /*0x100ddd19*/
}
}
else
{
switch ( a1 ) /*0x100dcf6f*/
{
case 0u: /*0x100dcf6f*/
if ( (_BYTE)a2 == 2 ) /*0x100dcf89*/
{
v3 = word_1099A456; /*0x100dcf8b*/
if ( (unsigned __int16)word_1099A456 > 0x13u ) /*0x100dcf95*/
{
v3 = 19; /*0x100dcf97*/
word_1099A456 = 19; /*0x100dcf9b*/
}
}
else
{
v3 = word_1099A476; /*0x100dcfa3*/
if ( (unsigned __int16)word_1099A476 > 0x13u ) /*0x100dcfad*/
{
v3 = 19; /*0x100dcfaf*/
word_1099A476 = 19; /*0x100dcfb3*/
}
}
v4 = word_10777300[v3]; /*0x100dcfbc*/
v5 = ((0x8000 - v4) << 15) / (v4 + 0x8000); /*0x100dcfd7*/
v6 = (v4 << 15) / (v4 + 0x8000); /*0x100dcfdf*/
if ( v5 == 0x8000 ) /*0x100dcfec*/
LOWORD(v5) = 0x7FFF; /*0x100dcfee*/
if ( v6 == 0x8000 ) /*0x100dcff5*/
LOWORD(v6) = 0x7FFF; /*0x100dcff7*/
if ( (_BYTE)a2 == 2 ) /*0x100dd001*/
{
word_1099A234 = v6; /*0x100dd003*/
word_1099A238 = v6; /*0x100dd009*/
word_1099A236 = v5; /*0x100dd013*/
v34 = v36; /*0x100dd01a*/
return sub_100D54C0(a1: 3u, a2: v34); /*0x100dd01a*/
}
__SET_PAIR__(v49, v50, v6); /*0x100dd059*/
v53 = v6; /*0x100dd059*/
HIBYTE(v50) = BYTE1(v5); /*0x100dd05d*/
v51 = v5; /*0x100dd061*/
v52 = BYTE1(v6); /*0x100dd065*/
return sub_100978F0(a1: 0x117u, a2: (int)&v49, a3: 6u); /*0x100dd089*/
case 1u: /*0x100dcf6f*/
if ( (_BYTE)a2 == 2 ) /*0x100dd08d*/
{
v7 = word_1099A458; /*0x100dd08f*/
if ( (unsigned __int16)word_1099A458 > 0xDu ) /*0x100dd099*/
{
v7 = 13; /*0x100dd09b*/
word_1099A458 = 13; /*0x100dd09f*/
}
}
else
{
v7 = word_1099A478; /*0x100dd0a7*/
if ( (unsigned __int16)word_1099A478 > 0xDu ) /*0x100dd0b1*/
{
v7 = 13; /*0x100dd0b3*/
word_1099A478 = 13; /*0x100dd0b7*/
}
}
v8 = dword_10777328[v7]; /*0x100dd0c0*/
v9 = v8 >> 15; /*0x100dd0c9*/
v10 = v8 - (v8 >> 15 << 15); /*0x100dd0d1*/
if ( (_BYTE)a2 == 2 ) /*0x100dd0db*/
{
word_1099A1D8 = 0x3FFF - v9; /*0x100dd0e4*/
word_1099A1B0 = v9; /*0x100dd0fa*/
word_1099A1BA = v9; /*0x100dd101*/
word_1099A1AC = v10; /*0x100dd108*/
word_1099A1B6 = v10; /*0x100dd10e*/
word_1099A1D4 = 0x7FFF - v10; /*0x100dd114*/
return sub_100D54C0(a1: 6u, a2: v82); /*0x100dd11d*/
}
else
{
v50 = v10; /*0x100dd124*/
v49 = BYTE1(v10); /*0x100dd13b*/
v51 = v10; /*0x100dd13b*/
sub_100978F0(a1: 0xCDu, a2: (int)&v49, a3: 4u); /*0x100dd143*/
v49 = BYTE1(v9); /*0x100dd15c*/
LOBYTE(v50) = v9; /*0x100dd163*/
sub_100978F0(a1: 0xD5u, a2: (int)&v49, a3: 2u); /*0x100dd16a*/
v54 = (unsigned __int16)(0x3FFF - v9) >> 8; /*0x100dd1b4*/
v55 = -1 - v9; /*0x100dd1b4*/
HIBYTE(v50) = 0; /*0x100dd18d*/
v51 = 1; /*0x100dd195*/
v52 = -64; /*0x100dd19d*/
v53 = 0; /*0x100dd1a5*/
return sub_100978F0(a1: 0xDFu, a2: (int)&v49, a3: 8u); /*0x100dd1bb*/
}
case 2u: /*0x100dcf6f*/
case 3u: /*0x100dcf6f*/
case 4u: /*0x100dcf6f*/
case 7u: /*0x100dcf6f*/
if ( (_BYTE)a2 == 2 ) /*0x100dd1dc*/
{
v11 = word_1099A45A; /*0x100dd1de*/
if ( (unsigned __int16)word_1099A45A >= 0x4Fu ) /*0x100dd1e9*/
{
if ( (unsigned __int16)word_1099A45A <= 0x79u ) /*0x100dd1f5*/
goto LABEL_34; /*0x100dd1f5*/
v11 = 121; /*0x100dd1f7*/
}
else
{
v11 = 79; /*0x100dd1eb*/
}
word_1099A45A = v11; /*0x100dd1fb*/
LABEL_34:
v12 = word_1099A45C; /*0x100dd202*/
if ( (unsigned __int16)word_1099A45C >= 0xAu ) /*0x100dd210*/
{
if ( (unsigned __int16)word_1099A45C <= 0x7Fu ) /*0x100dd21b*/
{
LABEL_39:
if ( (unsigned __int16)word_1099A45E > 0xAu ) /*0x100dd22e*/
word_1099A45E = 10; /*0x100dd230*/
v13 = word_1099A45E; /*0x100dd237*/
v14 = v12; /*0x100dd240*/
v15 = v11 - 127; /*0x100dd243*/
goto LABEL_59; /*0x100dd246*/
}
v12 = 127; /*0x100dd21d*/
}
else
{
v12 = 10; /*0x100dd212*/
}
word_1099A45C = v12; /*0x100dd221*/
goto LABEL_39; /*0x100dd221*/
}
v16 = word_1099A47A; /*0x100dd24b*/
if ( (unsigned __int16)word_1099A47A >= 0x4Fu ) /*0x100dd256*/
{
if ( (unsigned __int16)word_1099A47A <= 0x79u ) /*0x100dd262*/
goto LABEL_47; /*0x100dd262*/
v16 = 121; /*0x100dd264*/
}
else
{
v16 = 79; /*0x100dd258*/
}
word_1099A47A = v16; /*0x100dd268*/
LABEL_47:
v17 = word_1099A47C; /*0x100dd26f*/
v14 = 10; /*0x100dd275*/
if ( (unsigned __int16)word_1099A47C >= 0xAu ) /*0x100dd27d*/
{
if ( (unsigned __int16)word_1099A47C <= 0x7Fu ) /*0x100dd288*/
goto LABEL_52; /*0x100dd288*/
v17 = 127; /*0x100dd28a*/
}
else
{
v17 = 10; /*0x100dd27f*/
}
word_1099A47C = v17; /*0x100dd28e*/
LABEL_52:
if ( word_1099A47E[0] > 0xAu ) /*0x100dd29b*/
word_1099A47E[0] = 10; /*0x100dd29d*/
if ( (unsigned __int16)word_1099A484 > 1u ) /*0x100dd2b0*/
word_1099A484 = 1; /*0x100dd2b2*/
if ( word_1099A482[0] == 1 ) /*0x100dd2c0*/
{
v13 = word_1099A47E[0]; /*0x100dd2c2*/
v14 = v17; /*0x100dd2cb*/
v15 = v16 - 127; /*0x100dd2ce*/
}
else
{
v15 = -6; /*0x100dd2d3*/
v13 = 0; /*0x100dd2d8*/
}
LABEL_59:
sub_100DC920(a1: v15, a2: v14, a3: (int)v40, a4: (int)v96); /*0x100dd2da*/
v18 = sub_100D1020(a1: v13 * (__int16)(100 * v15 - 1000 * v15 / v14) / 10); /*0x100dd31a*/
if ( v18 > 0x2000 ) /*0x100dd32a*/
{
v19 = v18 >> 1; /*0x100dd33a*/
if ( v18 >> 1 == 0x8000 ) /*0x100dd342*/
v19 = 0x7FFF; /*0x100dd344*/
v20 = (unsigned int)&_ImageBase / v18; /*0x100dd352*/
}
else
{
v19 = 4096; /*0x100dd32c*/
LOWORD(v20) = 0x7FFF; /*0x100dd331*/
}
if ( (_BYTE)a2 == 2 ) /*0x100dd35c*/
{
word_1099A202 = v42; /*0x100dd371*/
word_1099A200 = v41; /*0x100dd37d*/
word_1099A1F8 = v45; /*0x100dd389*/
word_1099A204 = v43; /*0x100dd395*/
word_1099A206 = v44; /*0x100dd3a0*/
word_1099A1FE = v48; /*0x100dd3ac*/
word_1099A1FA = v46; /*0x100dd3bb*/
word_1099A1FC = v47; /*0x100dd3c9*/
word_1099A216 = v99; /*0x100dd3d8*/
word_1099A212 = v97; /*0x100dd3e7*/
word_1099A214 = v98; /*0x100dd3f5*/
word_1099A20A = v102; /*0x100dd404*/
word_1099A218 = v100; /*0x100dd412*/
word_1099A208 = v101; /*0x100dd420*/
word_1099A20C = v103; /*0x100dd430*/
word_1099A20E = v104; /*0x100dd436*/
word_1099A242 = v20; /*0x100dd43d*/
return sub_100D54C0(a1: 0x11u, a2: v85); /*0x100dd446*/
}
else
{
LOBYTE(v50) = v45; /*0x100dd451*/
v51 = v46; /*0x100dd45e*/
v49 = BYTE1(v45); /*0x100dd466*/
v53 = v47; /*0x100dd46f*/
HIBYTE(v50) = BYTE1(v46); /*0x100dd477*/
v55 = v48; /*0x100dd480*/
v52 = BYTE1(v47); /*0x100dd488*/
v57 = v41; /*0x100dd491*/
v54 = BYTE1(v48); /*0x100dd499*/
v59 = v42; /*0x100dd4a2*/
v56 = BYTE1(v41); /*0x100dd4aa*/
v61 = v43; /*0x100dd4b3*/
v58 = BYTE1(v42); /*0x100dd4bb*/
v63 = v44; /*0x100dd4c4*/
v60 = BYTE1(v43); /*0x100dd4cf*/
v65 = v101; /*0x100dd4d8*/
v62 = BYTE1(v44); /*0x100dd4e6*/
v67 = v102; /*0x100dd4ef*/
v64 = BYTE1(v101); /*0x100dd4fd*/
v69 = v103; /*0x100dd509*/
v66 = BYTE1(v102); /*0x100dd517*/
v71 = v104; /*0x100dd523*/
v68 = BYTE1(v103); /*0x100dd531*/
v75 = v97; /*0x100dd53d*/
v70 = BYTE1(v104); /*0x100dd54b*/
v77 = v98; /*0x100dd557*/
v74 = BYTE1(v97); /*0x100dd565*/
v79 = v99; /*0x100dd571*/
v76 = BYTE1(v98); /*0x100dd57f*/
v72 = 0; /*0x100dd58e*/
v73 = 0x80; /*0x100dd596*/
v78 = BYTE1(v99); /*0x100dd59e*/
v80 = BYTE1(v100); /*0x100dd5a5*/
v81 = v100; /*0x100dd5ac*/
sub_100978F0(a1: 0xEFu, a2: (int)&v49, a3: 0x22u); /*0x100dd5bf*/
v49 = BYTE1(v20); /*0x100dd5d8*/
LOBYTE(v50) = v20; /*0x100dd5df*/
sub_100978F0(a1: 0x11Eu, a2: (int)&v49, a3: 2u); /*0x100dd5e6*/
if ( word_1099A484 == 0 || word_1099A482[0] == 0 ) /*0x100dd600*/
v19 = 0x8000; /*0x100dd602*/
return sub_100D6350(a1: v19); /*0x100dd608*/
}
case 5u: /*0x100dcf6f*/
if ( (_BYTE)a2 == 1 && word_1099A480 != 0 ) /*0x100dd997*/
word_1099A480 = 0; /*0x100dd99f*/
return result; /*0x100dd9bb*/
case 6u: /*0x100dcf6f*/
if ( (_BYTE)a2 == 1 ) /*0x100dd629*/
{
result = word_1099A482[0]; /*0x100dd62f*/
if ( word_1099A482[0] > 1u ) /*0x100dd639*/
{
result = 1; /*0x100dd63b*/
word_1099A482[0] = 1; /*0x100dd63f*/
}
if ( word_1099A63C != result ) /*0x100dd64c*/
{
if ( result == 1 ) /*0x100dd656*/
{
v21 = (unsigned int *)&unk_10777564; /*0x100dd65c*/
v22 = (char *)&unk_10413618; /*0x100dd661*/
do /*0x100dd692*/
{
sub_10097CF0(a1: *v21, a2: *v21); /*0x100dd66a*/
sub_10097780(a1: *v21, a2: (int)v22, a3: 6u); /*0x100dd675*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd67e*/
v22 += 6; /*0x100dd683*/
++v21; /*0x100dd689*/
}
while ( (int)v22 < (int)byte_10413630 ); /*0x100dd692*/
sub_100DCE10(a1: 0, a2: 1); /*0x100dd698*/
sub_100DCE10(a1: 1, a2: 1); /*0x100dd6a1*/
sub_100DCE10(a1: 3, a2: 1); /*0x100dd6aa*/
sub_100DCE10(a1: 8, a2: 1); /*0x100dd6b3*/
v49 = 127; /*0x100dd6c7*/
v50 = 2303; /*0x100dd6cf*/
v51 = 0; /*0x100dd6df*/
sub_100978F0(a1: 0xEEu, a2: (int)&v49, a3: 2u); /*0x100dd6e7*/
sub_100978F0(a1: 0x100u, a2: (int)&v50 + 1, a3: 2u); /*0x100dd6fb*/
word_1099A63C = word_1099A482[0]; /*0x100dd70b*/
return word_1099A482[0]; /*0x100dd700*/
}
else
{
for ( i = 0; i < 19; ++i ) /*0x100dd725*/
{
*(&v49 + 2 * i) = 0; /*0x100dd730*/
*((_BYTE *)&v50 + 2 * i) = 0; /*0x100dd735*/
}
v74 = 0; /*0x100dd74c*/
v75 = 0x80; /*0x100dd754*/
sub_100978F0(a1: 0xEEu, a2: (int)&v49, a3: 0x26u); /*0x100dd75c*/
v24 = (unsigned int *)&unk_10777564; /*0x100dd764*/
v25 = (char *)&unk_10413580; /*0x100dd769*/
do /*0x100dd79c*/
{
sub_10097CF0(a1: *v24, a2: *v24); /*0x100dd774*/
sub_10097780(a1: *v24, a2: (int)v25, a3: 6u); /*0x100dd77f*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd788*/
v25 += 6; /*0x100dd78d*/
++v24; /*0x100dd793*/
}
while ( (int)v25 < (int)byte_10413598 ); /*0x100dd79c*/
v49 = 16; /*0x100dd7aa*/
LOBYTE(v50) = 0; /*0x100dd7af*/
sub_100978F0(a1: 0x11Eu, a2: (int)&v49, a3: 2u); /*0x100dd7b4*/
sub_100D6350(a1: 0x8000u); /*0x100dd7be*/
word_1099A63C = word_1099A482[0]; /*0x100dd7ce*/
return word_1099A482[0]; /*0x100dd7c3*/
}
}
}
return result; /*0x100dd724*/
case 8u: /*0x100dcf6f*/
if ( (_BYTE)a2 == 1 ) /*0x100dd7eb*/
{
result = word_1099A486; /*0x100dd7f1*/
if ( (unsigned __int16)word_1099A486 > 1u ) /*0x100dd7fb*/
{
result = 1; /*0x100dd7fd*/
word_1099A486 = 1; /*0x100dd801*/
}
if ( word_1099A640 != result ) /*0x100dd80e*/
{
sub_10097B30(a1: 0x107u, a2: 0x107u); /*0x100dd81e*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x100dd825*/
if ( word_1099A486 != 0 ) /*0x100dd839*/
{
sub_10097CF0(a1: 1u, a2: 1u); /*0x100dd83b*/
sub_10097780(a1: 1u, a2: (int)byte_10413630, a3: 6u); /*0x100dd849*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd852*/
sub_10097CF0(a1: 3u, a2: 3u); /*0x100dd85b*/
sub_10097780(a1: 3u, a2: (int)&unk_10413636, a3: 6u); /*0x100dd869*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd872*/
sub_10097CF0(a1: 0x2F7u, a2: 0x2F8u); /*0x100dd881*/
sub_10097780(a1: 0x2F7u, a2: (int)&unk_1041363C, a3: 0xCu); /*0x100dd895*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd89e*/
LOBYTE(v38) = sub_10096C80(a1: 219) | 0x80; /*0x100dd8af*/
}
else
{
sub_10097CF0(a1: 1u, a2: 1u); /*0x100dd8ba*/
sub_10097780(a1: 1u, a2: (int)&unk_10413648, a3: 6u); /*0x100dd8c8*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd8d1*/
sub_10097CF0(a1: 3u, a2: 3u); /*0x100dd8da*/
sub_10097780(a1: 3u, a2: (int)&unk_1041364E, a3: 6u); /*0x100dd8e8*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd8f1*/
sub_10097CF0(a1: 0x2F7u, a2: 0x2F8u); /*0x100dd900*/
sub_10097780(a1: 0x2F7u, a2: (int)&unk_10413654, a3: 0xCu); /*0x100dd914*/
sub_10097CF0(a1: 0, a2: 0); /*0x100dd91d*/
LOBYTE(v38) = sub_10096C80(a1: 219) & 0x7F; /*0x100dd92e*/
}
sub_10096C00(a1: 219, a2: v38); /*0x100dd8b8*/
v49 = 127; /*0x100dd950*/
LOBYTE(v50) = -1; /*0x100dd955*/
result = sub_100978F0(a1: 0x107u, a2: (int)&v49, a3: 2u); /*0x100dd95a*/
word_1099A640 = word_1099A486; /*0x100dd96b*/
}
}
return result; /*0x100dd985*/
case 0xAu: /*0x100dcf6f*/
if ( (_BYTE)a2 == 2 ) /*0x100dd9bf*/
{
v26 = HIWORD(dword_1099A468); /*0x100dd9c5*/
if ( HIWORD(dword_1099A468) > 0x13u ) /*0x100dd9cf*/
{
v26 = 19; /*0x100dd9d1*/
HIWORD(dword_1099A468) = 19; /*0x100dd9d5*/
}
v27 = word_10777300[v26]; /*0x100dd9de*/
v28 = ((0x8000 - v27) << 15) / (v27 + 0x8000); /*0x100dd9f9*/
v29 = (v27 << 15) / (v27 + 0x8000); /*0x100dda01*/
if ( v28 == 0x8000 ) /*0x100dda0e*/
LOWORD(v28) = 0x7FFF; /*0x100dda10*/
if ( v29 == 0x8000 ) /*0x100dda17*/
LOWORD(v29) = 0x7FFF; /*0x100dda19*/
word_1099A22C = v29; /*0x100dda1f*/
word_1099A230 = v29; /*0x100dda25*/
word_1099A22A = v28; /*0x100dda2b*/
v34 = v37; /*0x100dda32*/
return sub_100D54C0(a1: 3u, a2: v34); /*0x100dd01b*/
}
return result; /*0x100dd01d*/
case 0xBu: /*0x100dcf6f*/
if ( (_BYTE)a2 == 2 ) /*0x100dda3b*/
{
v30 = word_1099A46C; /*0x100dda41*/
if ( (unsigned __int16)word_1099A46C > 0xDu ) /*0x100dda4b*/
{
v30 = 13; /*0x100dda4d*/
word_1099A46C = 13; /*0x100dda51*/
}
v31 = dword_10777328[v30]; /*0x100dda5a*/
word_1099A1AA = v31 >> 15; /*0x100dda66*/
word_1099A1A2 = v31 - (word_1099A1AA << 15); /*0x100dda76*/
return sub_100D54C0(a1: 2u, a2: v35); /*0x100dda7f*/
}
return result; /*0x100dda7f*/
case 0xCu: /*0x100dcf6f*/
case 0xDu: /*0x100dcf6f*/
if ( (_BYTE)a2 != 2 ) /*0x100dda87*/
return result; /*0x100dda87*/
v32 = word_1099A46E; /*0x100dda8d*/
if ( (unsigned __int16)word_1099A46E >= 0x43u ) /*0x100dda98*/
{
if ( (unsigned __int16)word_1099A46E <= 0x67u ) /*0x100ddaa4*/
goto LABEL_112; /*0x100ddaa4*/
v32 = 103; /*0x100ddaa6*/
}
else
{
v32 = 67; /*0x100dda9a*/
}
word_1099A46E = v32; /*0x100ddaaa*/
LABEL_112:
v33 = word_1099A470; /*0x100ddab1*/
if ( (unsigned __int16)word_1099A470 >= 0xAu ) /*0x100ddac0*/
{
if ( (unsigned __int16)word_1099A470 <= 0x7Fu ) /*0x100ddacb*/
{
LABEL_117:
v86 = 0; /*0x100ddad8*/
v93 = 0; /*0x100ddae1*/
v87 = 0; /*0x100ddae8*/
v94 = 0; /*0x100ddaef*/
v88 = 0; /*0x100ddaf6*/
v95 = 0; /*0x100ddafd*/
v89 = 0; /*0x100ddb04*/
v90 = 0; /*0x100ddb0b*/
v91 = 0; /*0x100ddb12*/
sub_100DC4A0(a1: v32 - 127, a2: v33, a3: v92, a4: &v86, a5: &v38, a6: 3); /*0x100ddb3b*/
word_1099A1E8 = v93; /*0x100ddb58*/
word_1099A1F0 = v86; /*0x100ddb66*/
word_1099A1EA = v94; /*0x100ddb74*/
word_1099A1EC = v95; /*0x100ddb83*/
word_1099A1F6 = v89; /*0x100ddb92*/
word_1099A1F2 = v87; /*0x100ddb9f*/
word_1099A1F4 = v88; /*0x100ddbab*/
word_1099A1D2 = v38; /*0x100ddbba*/
word_1099A1DC = v39; /*0x100ddbc1*/
return sub_100D54C0(a1: 9u, a2: v84); /*0x100ddbe5*/
}
v33 = 127; /*0x100ddacd*/
}
else
{
v33 = 10; /*0x100ddac2*/
}
word_1099A470 = v33; /*0x100ddad1*/
goto LABEL_117; /*0x100ddad1*/
case 0xFDu: /*0x100dcf6f*/
if ( (_BYTE)a2 == 1 ) /*0x100ddbe9*/
{
word_1099A63C = 0; /*0x100ddbf2*/
word_1099A640 = 0; /*0x100ddbf8*/
return 0; /*0x100ddbef*/
}
break;
default:
return result;
}
}
return result; /*0x100dd026*/
}
