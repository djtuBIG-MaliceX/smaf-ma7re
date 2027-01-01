// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10075ED0
// address: 0x10075ed0
// end: 0x10076d37
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10075ED0(unsigned __int8 a1, int a2)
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
char v34; // [esp+8h] [ebp-134h] BYREF
__int16 v35; // [esp+9h] [ebp-133h] BYREF
char v36; // [esp+Bh] [ebp-131h]
char v37; // [esp+Ch] [ebp-130h]
char v38; // [esp+Dh] [ebp-12Fh]
char v39; // [esp+Eh] [ebp-12Eh]
char v40; // [esp+Fh] [ebp-12Dh]
char v41; // [esp+10h] [ebp-12Ch]
char v42; // [esp+11h] [ebp-12Bh]
char v43; // [esp+12h] [ebp-12Ah]
char v44; // [esp+13h] [ebp-129h]
char v45; // [esp+14h] [ebp-128h]
char v46; // [esp+15h] [ebp-127h]
char v47; // [esp+16h] [ebp-126h]
char v48; // [esp+17h] [ebp-125h]
char v49; // [esp+18h] [ebp-124h]
char v50; // [esp+19h] [ebp-123h]
char v51; // [esp+1Ah] [ebp-122h]
char v52; // [esp+1Bh] [ebp-121h]
char v53; // [esp+1Ch] [ebp-120h]
char v54; // [esp+1Dh] [ebp-11Fh]
char v55; // [esp+1Eh] [ebp-11Eh]
char v56; // [esp+1Fh] [ebp-11Dh]
char v57; // [esp+20h] [ebp-11Ch]
char v58; // [esp+21h] [ebp-11Bh]
char v59; // [esp+22h] [ebp-11Ah]
char v60; // [esp+23h] [ebp-119h]
char v61; // [esp+24h] [ebp-118h]
char v62; // [esp+25h] [ebp-117h]
char v63; // [esp+26h] [ebp-116h]
char v64; // [esp+27h] [ebp-115h]
char v65; // [esp+28h] [ebp-114h]
char v66; // [esp+29h] [ebp-113h]
unsigned __int8 v67[4]; // [esp+30h] [ebp-10Ch] BYREF
unsigned __int8 v68[4]; // [esp+34h] [ebp-108h] BYREF
unsigned __int8 v69[4]; // [esp+38h] [ebp-104h] BYREF
unsigned __int8 v70[3]; // [esp+3Ch] [ebp-100h] BYREF
_BYTE v71[3]; // [esp+3Fh] [ebp-FDh] BYREF
unsigned __int8 v72[12]; // [esp+44h] [ebp-F8h] BYREF
unsigned __int8 v73[20]; // [esp+50h] [ebp-ECh] BYREF
int v74; // [esp+64h] [ebp-D8h] BYREF
__int16 v75; // [esp+68h] [ebp-D4h]
int v76; // [esp+6Ch] [ebp-D0h] BYREF
int v77; // [esp+70h] [ebp-CCh]
int v78; // [esp+74h] [ebp-C8h]
int v79; // [esp+78h] [ebp-C4h]
int v80; // [esp+7Ch] [ebp-C0h]
int v81; // [esp+80h] [ebp-BCh]
char v82[4]; // [esp+84h] [ebp-B8h] BYREF
int v83; // [esp+88h] [ebp-B4h]
int v84; // [esp+8Ch] [ebp-B0h]
int v85; // [esp+90h] [ebp-ACh]
char v86[4]; // [esp+9Ch] [ebp-A0h] BYREF
int v87; // [esp+A0h] [ebp-9Ch]
int v88; // [esp+A4h] [ebp-98h]
int v89; // [esp+A8h] [ebp-94h]
int v90; // [esp+ACh] [ebp-90h]
int v91; // [esp+B0h] [ebp-8Ch]
int v92; // [esp+B4h] [ebp-88h]
int v93; // [esp+B8h] [ebp-84h]
int v94; // [esp+BCh] [ebp-80h]
char v95[4]; // [esp+ECh] [ebp-50h] BYREF
int v96; // [esp+F0h] [ebp-4Ch]
int v97; // [esp+F4h] [ebp-48h]
int v98; // [esp+F8h] [ebp-44h]
int v99; // [esp+FCh] [ebp-40h]
int v100; // [esp+100h] [ebp-3Ch]
int v101; // [esp+104h] [ebp-38h]
int v102; // [esp+108h] [ebp-34h]
int v103; // [esp+10Ch] [ebp-30h]

if ( (_BYTE)a2 == 2 ) /*0x10075ee2*/
{
qmemcpy(v73, "EFGHABCDNOPQIJKLf", 17); /*0x10075ee8*/
v70[0] = 29; /*0x10075f3d*/
v70[1] = 34; /*0x10075f42*/
v70[2] = 27; /*0x10075f47*/
qmemcpy(v71, " 1/", sizeof(v71)); /*0x10075f4c*/
qmemcpy(v69, "_a`", 3); /*0x10075f5b*/
qmemcpy(v72, "9:;=>?@.3", 9); /*0x10075f6a*/
v67[0] = 26; /*0x10075f97*/
v67[1] = 22; /*0x10075f9c*/
qmemcpy(v68, "[]Z", 3); /*0x10075fa1*/
}
result = a1; /*0x10075fb0*/
if ( a1 > 0xFDu ) /*0x10075fbd*/
{
if ( a1 == 255 ) /*0x10076bde*/
{
byte_1095A250 = 1; /*0x10076be7*/
if ( (_BYTE)a2 == 2 ) /*0x10076bee*/
{
word_10959F7E = 0x4000; /*0x10076c03*/
word_10959F7A = 0x4000; /*0x10076c09*/
word_10959F60 = 0x4000; /*0x10076c0f*/
word_10959F5E = 0x4000; /*0x10076c15*/
word_10959F58 = 0x4000; /*0x10076c1b*/
word_10959F4A = 0x4000; /*0x10076c21*/
word_10959F40 = 0x4000; /*0x10076c27*/
word_10959F36 = 0x4000; /*0x10076c2d*/
word_10959F34 = 0x4000; /*0x10076c33*/
word_10959F3C = 1; /*0x10076c42*/
word_10959F46 = 1; /*0x10076c49*/
word_10959F50 = 1; /*0x10076c50*/
word_10959F68 = -16384; /*0x10076c57*/
word_10959F56 = -16384; /*0x10076c5d*/
word_10959F54 = -16384; /*0x10076c63*/
word_10959F3E = -16384; /*0x10076c69*/
word_10959FC6 = 0x7FFF; /*0x10076c6f*/
word_10959FBE = 0x7FFF; /*0x10076c76*/
word_10959FBC = 0x7FFF; /*0x10076c7d*/
word_10959FB4 = 0x7FFF; /*0x10076c84*/
word_10959F38 = 0x7FFF; /*0x10076c8b*/
word_10959FA8 = 128; /*0x10076c92*/
word_10959FB2 = 2048; /*0x10076c9b*/
word_10959F86 = 0x7FFF; /*0x10076ca4*/
sub_10075ED0(a1: 0, a2: 2); /*0x10076cab*/
sub_10075ED0(a1: 1, a2: 2); /*0x10076cb3*/
sub_10075ED0(a1: 2, a2: 2); /*0x10076cbc*/
sub_10075ED0(a1: 10, a2: 2); /*0x10076cc5*/
sub_10075ED0(a1: 11, a2: 2); /*0x10076cce*/
result = sub_10075ED0(a1: 12, a2: 2); /*0x10076cd7*/
}
else
{
word_1095A3D4 = 0; /*0x10076cf3*/
word_1095A3D8 = 0; /*0x10076cf9*/
sub_10075ED0(a1: 0, a2); /*0x10076cff*/
sub_10075ED0(a1: 1, a2); /*0x10076d07*/
sub_10075ED0(a1: 2, a2); /*0x10076d0f*/
sub_10075ED0(a1: 5, a2); /*0x10076d17*/
result = sub_10075ED0(a1: 8, a2); /*0x10076d1f*/
}
byte_1095A250 = 0; /*0x10076ce0*/
}
}
else
{
switch ( a1 ) /*0x10075fc3*/
{
case 0u: /*0x10075fc3*/
if ( (_BYTE)a2 == 2 ) /*0x10075fdd*/
{
v3 = word_1095A1EE; /*0x10075fdf*/
if ( (unsigned __int16)word_1095A1EE > 0x13u ) /*0x10075fe9*/
{
v3 = 19; /*0x10075feb*/
word_1095A1EE = 19; /*0x10075fef*/
}
}
else
{
v3 = word_1095A20E; /*0x10075ff7*/
if ( (unsigned __int16)word_1095A20E > 0x13u ) /*0x10076001*/
{
v3 = 19; /*0x10076003*/
word_1095A20E = 19; /*0x10076007*/
}
}
v4 = word_1076F028[v3]; /*0x10076010*/
v5 = ((0x8000 - v4) << 15) / (v4 + 0x8000); /*0x1007602b*/
v6 = (v4 << 15) / (v4 + 0x8000); /*0x10076033*/
if ( v5 == 0x8000 ) /*0x10076040*/
LOWORD(v5) = 0x7FFF; /*0x10076042*/
if ( v6 == 0x8000 ) /*0x10076049*/
LOWORD(v6) = 0x7FFF; /*0x1007604b*/
if ( (_BYTE)a2 == 2 ) /*0x10076055*/
{
word_10959FCC = v6; /*0x10076057*/
word_10959FD0 = v6; /*0x1007605d*/
word_10959FCE = v5; /*0x1007606a*/
return sub_1006E6E0(a1: 3u, a2: v69); /*0x10076071*/
}
else
{
__SET_PAIR__(v34, v35, v6); /*0x100760a1*/
v38 = v6; /*0x100760a1*/
HIBYTE(v35) = BYTE1(v5); /*0x100760a5*/
v36 = v5; /*0x100760a9*/
v37 = BYTE1(v6); /*0x100760ad*/
return sub_10025010(a1: 0x117u, a2: (int)&v34, a3: 6u); /*0x100760b1*/
}
case 1u: /*0x10075fc3*/
if ( (_BYTE)a2 == 2 ) /*0x100760c6*/
{
v7 = word_1095A1F0; /*0x100760c8*/
if ( (unsigned __int16)word_1095A1F0 > 0xDu ) /*0x100760d2*/
{
v7 = 13; /*0x100760d4*/
word_1095A1F0 = 13; /*0x100760d8*/
}
}
else
{
v7 = word_1095A210; /*0x100760e0*/
if ( (unsigned __int16)word_1095A210 > 0xDu ) /*0x100760ea*/
{
v7 = 13; /*0x100760ec*/
word_1095A210 = 13; /*0x100760f0*/
}
}
v8 = dword_1076F050[v7]; /*0x100760f9*/
v9 = v8 >> 15; /*0x10076102*/
v10 = v8 - (v8 >> 15 << 15); /*0x1007610a*/
if ( (_BYTE)a2 == 2 ) /*0x10076114*/
{
word_10959F70 = 0x3FFF - v9; /*0x1007611d*/
word_10959F48 = v9; /*0x10076132*/
word_10959F52 = v9; /*0x10076139*/
word_10959F44 = v10; /*0x10076140*/
word_10959F4E = v10; /*0x10076146*/
word_10959F6C = 0x7FFF - v10; /*0x1007614c*/
return sub_1006E6E0(a1: 6u, a2: v70); /*0x10076153*/
}
else
{
v35 = v10; /*0x10076167*/
v34 = BYTE1(v10); /*0x1007617e*/
v36 = v10; /*0x1007617e*/
sub_10025010(a1: 0xCDu, a2: (int)&v34, a3: 4u); /*0x10076186*/
v34 = BYTE1(v9); /*0x1007619c*/
LOBYTE(v35) = v9; /*0x100761a0*/
sub_10025010(a1: 0xD5u, a2: (int)&v34, a3: 2u); /*0x100761a4*/
v39 = (unsigned __int16)(0x3FFF - v9) >> 8; /*0x100761dc*/
v40 = -1 - v9; /*0x100761dc*/
HIBYTE(v35) = 0; /*0x100761c4*/
v36 = 1; /*0x100761c9*/
v37 = -64; /*0x100761ce*/
v38 = 0; /*0x100761d3*/
return sub_10025010(a1: 0xDFu, a2: (int)&v34, a3: 8u); /*0x100761e0*/
}
case 2u: /*0x10075fc3*/
case 3u: /*0x10075fc3*/
case 4u: /*0x10075fc3*/
case 7u: /*0x10075fc3*/
if ( (_BYTE)a2 == 2 ) /*0x100761f5*/
{
v11 = word_1095A1F2; /*0x100761f7*/
if ( (unsigned __int16)word_1095A1F2 >= 0x4Fu ) /*0x10076202*/
{
if ( (unsigned __int16)word_1095A1F2 <= 0x79u ) /*0x1007620e*/
goto LABEL_33; /*0x1007620e*/
v11 = 121; /*0x10076210*/
}
else
{
v11 = 79; /*0x10076204*/
}
word_1095A1F2 = v11; /*0x10076214*/
LABEL_33:
v12 = word_1095A1F4; /*0x1007621b*/
if ( (unsigned __int16)word_1095A1F4 >= 0xAu ) /*0x10076229*/
{
if ( (unsigned __int16)word_1095A1F4 <= 0x7Fu ) /*0x10076234*/
{
LABEL_38:
if ( (unsigned __int16)word_1095A1F6 > 0xAu ) /*0x10076247*/
word_1095A1F6 = 10; /*0x10076249*/
v13 = word_1095A1F6; /*0x10076250*/
v14 = v12; /*0x10076259*/
v15 = v11 - 127; /*0x1007625c*/
goto LABEL_58; /*0x1007625f*/
}
v12 = 127; /*0x10076236*/
}
else
{
v12 = 10; /*0x1007622b*/
}
word_1095A1F4 = v12; /*0x1007623a*/
goto LABEL_38; /*0x1007623a*/
}
v16 = word_1095A212; /*0x10076264*/
if ( (unsigned __int16)word_1095A212 >= 0x4Fu ) /*0x1007626f*/
{
if ( (unsigned __int16)word_1095A212 <= 0x79u ) /*0x1007627b*/
goto LABEL_46; /*0x1007627b*/
v16 = 121; /*0x1007627d*/
}
else
{
v16 = 79; /*0x10076271*/
}
word_1095A212 = v16; /*0x10076281*/
LABEL_46:
v17 = word_1095A214; /*0x10076288*/
v14 = 10; /*0x1007628e*/
if ( (unsigned __int16)word_1095A214 >= 0xAu ) /*0x10076296*/
{
if ( (unsigned __int16)word_1095A214 <= 0x7Fu ) /*0x100762a1*/
goto LABEL_51; /*0x100762a1*/
v17 = 127; /*0x100762a3*/
}
else
{
v17 = 10; /*0x10076298*/
}
word_1095A214 = v17; /*0x100762a7*/
LABEL_51:
if ( word_1095A216[0] > 0xAu ) /*0x100762b4*/
word_1095A216[0] = 10; /*0x100762b6*/
if ( (unsigned __int16)word_1095A21C > 1u ) /*0x100762c9*/
word_1095A21C = 1; /*0x100762cb*/
if ( word_1095A21A[0] == 1 ) /*0x100762d9*/
{
v13 = word_1095A216[0]; /*0x100762db*/
v14 = v17; /*0x100762e4*/
v15 = v16 - 127; /*0x100762e7*/
}
else
{
v15 = -6; /*0x100762ec*/
v13 = 0; /*0x100762f1*/
}
LABEL_58:
sub_100759E0(a1: v15, a2: v14, a3: (int)v86, a4: (int)v95); /*0x100762f3*/
v18 = sub_1006A370(a1: v13 * (__int16)(100 * v15 - 1000 * v15 / v14) / 10); /*0x10076336*/
if ( v18 > 0x2000 ) /*0x10076346*/
{
v19 = v18 >> 1; /*0x10076356*/
if ( v18 >> 1 == 0x8000 ) /*0x1007635e*/
v19 = 0x7FFF; /*0x10076360*/
v20 = (unsigned int)&_ImageBase / v18; /*0x1007636e*/
}
else
{
v19 = 4096; /*0x10076348*/
LOWORD(v20) = 0x7FFF; /*0x1007634d*/
}
if ( (_BYTE)a2 == 2 ) /*0x10076378*/
{
word_10959F9A = v88; /*0x10076396*/
word_10959F98 = v87; /*0x100763a5*/
word_10959F90 = v91; /*0x100763b4*/
word_10959F9C = v89; /*0x100763c3*/
word_10959F9E = v90; /*0x100763d1*/
word_10959F96 = v94; /*0x100763e0*/
word_10959F92 = v92; /*0x100763ef*/
word_10959F94 = v93; /*0x100763fd*/
word_10959FAE = v98; /*0x1007640c*/
word_10959FAA = v96; /*0x1007641b*/
word_10959FAC = v97; /*0x10076429*/
word_10959FA2 = v101; /*0x10076438*/
word_10959FB0 = v99; /*0x10076443*/
word_10959FA0 = v100; /*0x10076451*/
word_10959FA4 = v102; /*0x10076463*/
word_10959FA6 = v103; /*0x10076469*/
word_10959FDA = v20; /*0x10076470*/
return sub_1006E6E0(a1: 0x11u, a2: v73); /*0x10076477*/
}
else
{
LOBYTE(v35) = v91; /*0x10076492*/
v36 = v92; /*0x100764a2*/
v34 = BYTE1(v91); /*0x100764ad*/
v38 = v93; /*0x100764b6*/
HIBYTE(v35) = BYTE1(v92); /*0x100764c1*/
v40 = v94; /*0x100764ca*/
v37 = BYTE1(v93); /*0x100764d5*/
v42 = v87; /*0x100764de*/
v39 = BYTE1(v94); /*0x100764e9*/
v44 = v88; /*0x100764f2*/
v41 = BYTE1(v87); /*0x100764fd*/
v46 = v89; /*0x10076506*/
v43 = BYTE1(v88); /*0x10076511*/
v48 = v90; /*0x1007651a*/
v45 = BYTE1(v89); /*0x10076525*/
v50 = v100; /*0x1007652e*/
v47 = BYTE1(v90); /*0x10076539*/
v52 = v101; /*0x10076542*/
v49 = BYTE1(v100); /*0x1007654d*/
v54 = v102; /*0x10076556*/
v51 = BYTE1(v101); /*0x10076561*/
v56 = v103; /*0x1007656a*/
v53 = BYTE1(v102); /*0x10076575*/
v60 = v96; /*0x1007657e*/
v55 = BYTE1(v103); /*0x10076589*/
v62 = v97; /*0x10076592*/
v59 = BYTE1(v96); /*0x1007659d*/
v64 = v98; /*0x100765a6*/
v61 = BYTE1(v97); /*0x100765b1*/
v57 = 0; /*0x100765bd*/
v58 = 0x80; /*0x100765c2*/
v63 = BYTE1(v98); /*0x100765c7*/
v65 = BYTE1(v99); /*0x100765cb*/
v66 = v99; /*0x100765cf*/
sub_10025010(a1: 0xEFu, a2: (int)&v34, a3: 0x22u); /*0x100765df*/
v34 = BYTE1(v20); /*0x100765f5*/
LOBYTE(v35) = v20; /*0x100765f9*/
sub_10025010(a1: 0x11Eu, a2: (int)&v34, a3: 2u); /*0x100765fd*/
if ( word_1095A21C == 0 || word_1095A21A[0] == 0 ) /*0x10076617*/
v19 = 0x8000; /*0x10076619*/
return sub_1006F570(a1: v19); /*0x1007661f*/
}
case 5u: /*0x10075fc3*/
if ( (_BYTE)a2 == 1 && word_1095A218 != 0 ) /*0x10076972*/
word_1095A218 = 0; /*0x1007697a*/
return result; /*0x1007698a*/
case 6u: /*0x10075fc3*/
if ( (_BYTE)a2 == 1 ) /*0x10076634*/
{
result = word_1095A21A[0]; /*0x1007663a*/
if ( word_1095A21A[0] > 1u ) /*0x10076644*/
{
result = 1; /*0x10076646*/
word_1095A21A[0] = 1; /*0x1007664a*/
}
if ( word_1095A3D4 != result ) /*0x10076657*/
{
if ( result == 1 ) /*0x10076661*/
{
v21 = (unsigned int *)&unk_1076F28C; /*0x10076667*/
v22 = (char *)&unk_10346A50; /*0x1007666c*/
do /*0x1007669d*/
{
sub_10025410(a1: *v21, a2: *v21); /*0x10076675*/
sub_10024EA0(a1: *v21, a2: (int)v22, a3: 6u); /*0x10076680*/
sub_10025410(a1: 0, a2: 0); /*0x10076689*/
v22 += 6; /*0x1007668e*/
++v21; /*0x10076694*/
}
while ( (int)v22 < (int)byte_10346A68 ); /*0x1007669d*/
sub_10075ED0(a1: 0, a2: 1); /*0x100766a3*/
sub_10075ED0(a1: 1, a2: 1); /*0x100766ac*/
sub_10075ED0(a1: 3, a2: 1); /*0x100766b5*/
sub_10075ED0(a1: 8, a2: 1); /*0x100766be*/
v34 = 127; /*0x100766cf*/
v35 = 2303; /*0x100766d4*/
v36 = 0; /*0x100766de*/
sub_10025010(a1: 0xEEu, a2: (int)&v34, a3: 2u); /*0x100766e3*/
sub_10025010(a1: 0x100u, a2: (int)&v35 + 1, a3: 2u); /*0x100766f4*/
word_1095A3D4 = word_1095A21A[0]; /*0x10076704*/
return word_1095A21A[0]; /*0x100766f9*/
}
else
{
for ( i = 0; i < 19; ++i ) /*0x10076712*/
{
*(&v34 + 2 * i) = 0; /*0x10076714*/
*((_BYTE *)&v35 + 2 * i) = 0; /*0x10076719*/
}
v59 = 0; /*0x10076730*/
v60 = 0x80; /*0x10076735*/
sub_10025010(a1: 0xEEu, a2: (int)&v34, a3: 0x26u); /*0x1007673a*/
v24 = (unsigned int *)&unk_1076F28C; /*0x10076742*/
v25 = (char *)&unk_103469B8; /*0x10076747*/
do /*0x1007677c*/
{
sub_10025410(a1: *v24, a2: *v24); /*0x10076754*/
sub_10024EA0(a1: *v24, a2: (int)v25, a3: 6u); /*0x1007675f*/
sub_10025410(a1: 0, a2: 0); /*0x10076768*/
v25 += 6; /*0x1007676d*/
++v24; /*0x10076773*/
}
while ( (int)v25 < (int)byte_103469D0 ); /*0x1007677c*/
v34 = 16; /*0x1007678a*/
LOBYTE(v35) = 0; /*0x1007678f*/
sub_10025010(a1: 0x11Eu, a2: (int)&v34, a3: 2u); /*0x10076794*/
sub_1006F570(a1: 0x8000u); /*0x1007679e*/
word_1095A3D4 = word_1095A21A[0]; /*0x100767ae*/
return word_1095A21A[0]; /*0x100767a3*/
}
}
}
return result; /*0x10076711*/
case 8u: /*0x10075fc3*/
if ( (_BYTE)a2 == 1 ) /*0x100767bf*/
{
result = word_1095A21E; /*0x100767c5*/
if ( (unsigned __int16)word_1095A21E > 1u ) /*0x100767cf*/
{
result = 1; /*0x100767d1*/
word_1095A21E = 1; /*0x100767d5*/
}
if ( word_1095A3D8 != result ) /*0x100767e2*/
{
sub_10025250(a1: 0x107u, a2: 0x107u); /*0x100767f2*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x100767f9*/
if ( word_1095A21E != 0 ) /*0x1007680d*/
{
sub_10025410(a1: 1u, a2: 1u); /*0x10076813*/
sub_10024EA0(a1: 1u, a2: (int)byte_10346A68, a3: 6u); /*0x10076821*/
sub_10025410(a1: 0, a2: 0); /*0x1007682a*/
sub_10025410(a1: 3u, a2: 3u); /*0x10076833*/
sub_10024EA0(a1: 3u, a2: (int)&unk_10346A6E, a3: 6u); /*0x10076841*/
sub_10025410(a1: 0, a2: 0); /*0x1007684a*/
sub_10025410(a1: 0x2F7u, a2: 0x2F8u); /*0x10076859*/
sub_10024EA0(a1: 0x2F7u, a2: (int)&unk_10346A74, a3: 0xCu); /*0x1007686d*/
sub_10025410(a1: 0, a2: 0); /*0x10076876*/
LOBYTE(v74) = sub_100244B0(a1: 219) | 0x80; /*0x10076887*/
}
else
{
sub_10025410(a1: 1u, a2: 1u); /*0x1007689b*/
sub_10024EA0(a1: 1u, a2: (int)&unk_10346A80, a3: 6u); /*0x100768a9*/
sub_10025410(a1: 0, a2: 0); /*0x100768b2*/
sub_10025410(a1: 3u, a2: 3u); /*0x100768bb*/
sub_10024EA0(a1: 3u, a2: (int)&unk_10346A86, a3: 6u); /*0x100768c9*/
sub_10025410(a1: 0, a2: 0); /*0x100768d2*/
sub_10025410(a1: 0x2F7u, a2: 0x2F8u); /*0x100768e1*/
sub_10024EA0(a1: 0x2F7u, a2: (int)&unk_10346A8C, a3: 0xCu); /*0x100768f5*/
sub_10025410(a1: 0, a2: 0); /*0x100768fe*/
LOBYTE(v74) = sub_100244B0(a1: 219) & 0x7F; /*0x1007690f*/
}
sub_10024430(a1: 219, a2: v74); /*0x10076896*/
v34 = 127; /*0x10076937*/
LOBYTE(v35) = -1; /*0x1007693c*/
result = sub_10025010(a1: 0x107u, a2: (int)&v34, a3: 2u); /*0x10076941*/
word_1095A3D8 = word_1095A21E; /*0x10076952*/
}
}
return result; /*0x10076960*/
case 0xAu: /*0x10075fc3*/
if ( (_BYTE)a2 == 2 ) /*0x1007698e*/
{
v26 = HIWORD(dword_1095A200); /*0x10076994*/
if ( HIWORD(dword_1095A200) > 0x13u ) /*0x1007699e*/
{
v26 = 19; /*0x100769a0*/
HIWORD(dword_1095A200) = 19; /*0x100769a4*/
}
v27 = word_1076F028[v26]; /*0x100769ad*/
v28 = ((0x8000 - v27) << 15) / (v27 + 0x8000); /*0x100769c8*/
v29 = (v27 << 15) / (v27 + 0x8000); /*0x100769d0*/
if ( v28 == 0x8000 ) /*0x100769dd*/
LOWORD(v28) = 0x7FFF; /*0x100769df*/
if ( v29 == 0x8000 ) /*0x100769e6*/
LOWORD(v29) = 0x7FFF; /*0x100769e8*/
word_10959FC4 = v29; /*0x100769f1*/
word_10959FC8 = v29; /*0x100769f7*/
word_10959FC2 = v28; /*0x100769fd*/
return sub_1006E6E0(a1: 3u, a2: v68); /*0x10076a04*/
}
return result; /*0x10076a15*/
case 0xBu: /*0x10075fc3*/
if ( (_BYTE)a2 == 2 ) /*0x10076a19*/
{
v30 = word_1095A204; /*0x10076a1f*/
if ( (unsigned __int16)word_1095A204 > 0xDu ) /*0x10076a29*/
{
v30 = 13; /*0x10076a2b*/
word_1095A204 = 13; /*0x10076a2f*/
}
v31 = dword_1076F050[v30]; /*0x10076a38*/
word_10959F42 = v31 >> 15; /*0x10076a44*/
word_10959F3A = v31 - (word_10959F42 << 15); /*0x10076a56*/
return sub_1006E6E0(a1: 2u, a2: v67); /*0x10076a5d*/
}
return result; /*0x10076a6e*/
case 0xCu: /*0x10075fc3*/
case 0xDu: /*0x10075fc3*/
if ( (_BYTE)a2 != 2 ) /*0x10076a72*/
return result; /*0x10076a72*/
v32 = word_1095A206; /*0x10076a78*/
if ( (unsigned __int16)word_1095A206 >= 0x43u ) /*0x10076a83*/
{
if ( (unsigned __int16)word_1095A206 <= 0x67u ) /*0x10076a8f*/
goto LABEL_111; /*0x10076a8f*/
v32 = 103; /*0x10076a91*/
}
else
{
v32 = 67; /*0x10076a85*/
}
word_1095A206 = v32; /*0x10076a95*/
LABEL_111:
v33 = word_1095A208; /*0x10076a9c*/
if ( (unsigned __int16)word_1095A208 >= 0xAu ) /*0x10076aab*/
{
if ( (unsigned __int16)word_1095A208 <= 0x7Fu ) /*0x10076ab6*/
{
LABEL_116:
v76 = 0; /*0x10076ac3*/
v83 = 0; /*0x10076ac9*/
v77 = 0; /*0x10076ad0*/
v84 = 0; /*0x10076ad4*/
v78 = 0; /*0x10076adb*/
v85 = 0; /*0x10076adf*/
v79 = 0; /*0x10076ae6*/
v80 = 0; /*0x10076aea*/
v81 = 0; /*0x10076af1*/
sub_10075560(a1: v32 - 127, a2: v33, a3: v82, a4: &v76, a5: &v74, a6: 3); /*0x10076b17*/
word_10959F80 = v83; /*0x10076b34*/
word_10959F88 = v76; /*0x10076b42*/
word_10959F82 = v84; /*0x10076b50*/
word_10959F84 = v85; /*0x10076b5f*/
word_10959F8E = v79; /*0x10076b6e*/
word_10959F8A = v77; /*0x10076b78*/
word_10959F8C = v78; /*0x10076b87*/
word_10959F6A = v74; /*0x10076b99*/
word_10959F74 = v75; /*0x10076ba0*/
return sub_1006E6E0(a1: 9u, a2: v72); /*0x10076bb8*/
}
v33 = 127; /*0x10076ab8*/
}
else
{
v33 = 10; /*0x10076aad*/
}
word_1095A208 = v33; /*0x10076abc*/
goto LABEL_116; /*0x10076abc*/
case 0xFDu: /*0x10075fc3*/
if ( (_BYTE)a2 == 1 ) /*0x10076bbc*/
{
word_1095A3D4 = 0; /*0x10076bc5*/
word_1095A3D8 = 0; /*0x10076bcb*/
return 0; /*0x10076bc2*/
}
break;
default:
return result;
}
}
return result; /*0x1007607a*/
}
