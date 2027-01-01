// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AB580
// address: 0x101ab580
// end: 0x101ac3e7
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101AB580(unsigned __int8 a1, int a2)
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

if ( (_BYTE)a2 == 2 ) /*0x101ab592*/
{
qmemcpy(v73, "EFGHABCDNOPQIJKLf", 17); /*0x101ab598*/
v70[0] = 29; /*0x101ab5ed*/
v70[1] = 34; /*0x101ab5f2*/
v70[2] = 27; /*0x101ab5f7*/
qmemcpy(v71, " 1/", sizeof(v71)); /*0x101ab5fc*/
qmemcpy(v69, "_a`", 3); /*0x101ab60b*/
qmemcpy(v72, "9:;=>?@.3", 9); /*0x101ab61a*/
v67[0] = 26; /*0x101ab647*/
v67[1] = 22; /*0x101ab64c*/
qmemcpy(v68, "[]Z", 3); /*0x101ab651*/
}
result = a1; /*0x101ab660*/
if ( a1 > 0xFDu ) /*0x101ab66d*/
{
if ( a1 == 255 ) /*0x101ac28e*/
{
byte_10A1A988 = 1; /*0x101ac297*/
if ( (_BYTE)a2 == 2 ) /*0x101ac29e*/
{
word_10A1A6B6 = 0x4000; /*0x101ac2b3*/
word_10A1A6B2 = 0x4000; /*0x101ac2b9*/
word_10A1A698 = 0x4000; /*0x101ac2bf*/
word_10A1A696 = 0x4000; /*0x101ac2c5*/
word_10A1A690 = 0x4000; /*0x101ac2cb*/
word_10A1A682 = 0x4000; /*0x101ac2d1*/
word_10A1A678 = 0x4000; /*0x101ac2d7*/
word_10A1A66E = 0x4000; /*0x101ac2dd*/
word_10A1A66C = 0x4000; /*0x101ac2e3*/
word_10A1A674 = 1; /*0x101ac2f2*/
word_10A1A67E = 1; /*0x101ac2f9*/
word_10A1A688 = 1; /*0x101ac300*/
word_10A1A6A0 = -16384; /*0x101ac307*/
word_10A1A68E = -16384; /*0x101ac30d*/
word_10A1A68C = -16384; /*0x101ac313*/
word_10A1A676 = -16384; /*0x101ac319*/
word_10A1A6FE = 0x7FFF; /*0x101ac31f*/
word_10A1A6F6 = 0x7FFF; /*0x101ac326*/
word_10A1A6F4 = 0x7FFF; /*0x101ac32d*/
word_10A1A6EC = 0x7FFF; /*0x101ac334*/
word_10A1A670 = 0x7FFF; /*0x101ac33b*/
word_10A1A6E0 = 128; /*0x101ac342*/
word_10A1A6EA = 2048; /*0x101ac34b*/
word_10A1A6BE = 0x7FFF; /*0x101ac354*/
sub_101AB580(a1: 0, a2: 2); /*0x101ac35b*/
sub_101AB580(a1: 1, a2: 2); /*0x101ac363*/
sub_101AB580(a1: 2, a2: 2); /*0x101ac36c*/
sub_101AB580(a1: 10, a2: 2); /*0x101ac375*/
sub_101AB580(a1: 11, a2: 2); /*0x101ac37e*/
result = sub_101AB580(a1: 12, a2: 2); /*0x101ac387*/
}
else
{
word_10A1AB0C = 0; /*0x101ac3a3*/
word_10A1AB10 = 0; /*0x101ac3a9*/
sub_101AB580(a1: 0, a2); /*0x101ac3af*/
sub_101AB580(a1: 1, a2); /*0x101ac3b7*/
sub_101AB580(a1: 2, a2); /*0x101ac3bf*/
sub_101AB580(a1: 5, a2); /*0x101ac3c7*/
result = sub_101AB580(a1: 8, a2); /*0x101ac3cf*/
}
byte_10A1A988 = 0; /*0x101ac390*/
}
}
else
{
switch ( a1 ) /*0x101ab673*/
{
case 0u: /*0x101ab673*/
if ( (_BYTE)a2 == 2 ) /*0x101ab68d*/
{
v3 = word_10A1A926; /*0x101ab68f*/
if ( (unsigned __int16)word_10A1A926 > 0x13u ) /*0x101ab699*/
{
v3 = 19; /*0x101ab69b*/
word_10A1A926 = 19; /*0x101ab69f*/
}
}
else
{
v3 = word_10A1A946; /*0x101ab6a7*/
if ( (unsigned __int16)word_10A1A946 > 0x13u ) /*0x101ab6b1*/
{
v3 = 19; /*0x101ab6b3*/
word_10A1A946 = 19; /*0x101ab6b7*/
}
}
v4 = word_107878B0[v3]; /*0x101ab6c0*/
v5 = ((0x8000 - v4) << 15) / (v4 + 0x8000); /*0x101ab6db*/
v6 = (v4 << 15) / (v4 + 0x8000); /*0x101ab6e3*/
if ( v5 == 0x8000 ) /*0x101ab6f0*/
LOWORD(v5) = 0x7FFF; /*0x101ab6f2*/
if ( v6 == 0x8000 ) /*0x101ab6f9*/
LOWORD(v6) = 0x7FFF; /*0x101ab6fb*/
if ( (_BYTE)a2 == 2 ) /*0x101ab705*/
{
word_10A1A704 = v6; /*0x101ab707*/
word_10A1A708 = v6; /*0x101ab70d*/
word_10A1A706 = v5; /*0x101ab71a*/
return sub_101A3D90(a1: 3u, a2: v69); /*0x101ab721*/
}
else
{
__SET_PAIR__(v34, v35, v6); /*0x101ab751*/
v38 = v6; /*0x101ab751*/
HIBYTE(v35) = BYTE1(v5); /*0x101ab755*/
v36 = v5; /*0x101ab759*/
v37 = BYTE1(v6); /*0x101ab75d*/
return sub_10165C60(a1: 279, a2: (int)&v34, a3: 6u); /*0x101ab761*/
}
case 1u: /*0x101ab673*/
if ( (_BYTE)a2 == 2 ) /*0x101ab776*/
{
v7 = word_10A1A928; /*0x101ab778*/
if ( (unsigned __int16)word_10A1A928 > 0xDu ) /*0x101ab782*/
{
v7 = 13; /*0x101ab784*/
word_10A1A928 = 13; /*0x101ab788*/
}
}
else
{
v7 = word_10A1A948; /*0x101ab790*/
if ( (unsigned __int16)word_10A1A948 > 0xDu ) /*0x101ab79a*/
{
v7 = 13; /*0x101ab79c*/
word_10A1A948 = 13; /*0x101ab7a0*/
}
}
v8 = dword_107878D8[v7]; /*0x101ab7a9*/
v9 = v8 >> 15; /*0x101ab7b2*/
v10 = v8 - (v8 >> 15 << 15); /*0x101ab7ba*/
if ( (_BYTE)a2 == 2 ) /*0x101ab7c4*/
{
word_10A1A6A8 = 0x3FFF - v9; /*0x101ab7cd*/
word_10A1A680 = v9; /*0x101ab7e2*/
word_10A1A68A = v9; /*0x101ab7e9*/
word_10A1A67C = v10; /*0x101ab7f0*/
word_10A1A686 = v10; /*0x101ab7f6*/
word_10A1A6A4 = 0x7FFF - v10; /*0x101ab7fc*/
return sub_101A3D90(a1: 6u, a2: v70); /*0x101ab803*/
}
else
{
v35 = v10; /*0x101ab817*/
v34 = BYTE1(v10); /*0x101ab82e*/
v36 = v10; /*0x101ab82e*/
sub_10165C60(a1: 205, a2: (int)&v34, a3: 4u); /*0x101ab836*/
v34 = BYTE1(v9); /*0x101ab84c*/
LOBYTE(v35) = v9; /*0x101ab850*/
sub_10165C60(a1: 213, a2: (int)&v34, a3: 2u); /*0x101ab854*/
v39 = (unsigned __int16)(0x3FFF - v9) >> 8; /*0x101ab88c*/
v40 = -1 - v9; /*0x101ab88c*/
HIBYTE(v35) = 0; /*0x101ab874*/
v36 = 1; /*0x101ab879*/
v37 = -64; /*0x101ab87e*/
v38 = 0; /*0x101ab883*/
return sub_10165C60(a1: 223, a2: (int)&v34, a3: 8u); /*0x101ab890*/
}
case 2u: /*0x101ab673*/
case 3u: /*0x101ab673*/
case 4u: /*0x101ab673*/
case 7u: /*0x101ab673*/
if ( (_BYTE)a2 == 2 ) /*0x101ab8a5*/
{
v11 = word_10A1A92A; /*0x101ab8a7*/
if ( (unsigned __int16)word_10A1A92A >= 0x4Fu ) /*0x101ab8b2*/
{
if ( (unsigned __int16)word_10A1A92A <= 0x79u ) /*0x101ab8be*/
goto LABEL_33; /*0x101ab8be*/
v11 = 121; /*0x101ab8c0*/
}
else
{
v11 = 79; /*0x101ab8b4*/
}
word_10A1A92A = v11; /*0x101ab8c4*/
LABEL_33:
v12 = word_10A1A92C; /*0x101ab8cb*/
if ( (unsigned __int16)word_10A1A92C >= 0xAu ) /*0x101ab8d9*/
{
if ( (unsigned __int16)word_10A1A92C <= 0x7Fu ) /*0x101ab8e4*/
{
LABEL_38:
if ( (unsigned __int16)word_10A1A92E > 0xAu ) /*0x101ab8f7*/
word_10A1A92E = 10; /*0x101ab8f9*/
v13 = word_10A1A92E; /*0x101ab900*/
v14 = v12; /*0x101ab909*/
v15 = v11 - 127; /*0x101ab90c*/
goto LABEL_58; /*0x101ab90f*/
}
v12 = 127; /*0x101ab8e6*/
}
else
{
v12 = 10; /*0x101ab8db*/
}
word_10A1A92C = v12; /*0x101ab8ea*/
goto LABEL_38; /*0x101ab8ea*/
}
v16 = word_10A1A94A; /*0x101ab914*/
if ( (unsigned __int16)word_10A1A94A >= 0x4Fu ) /*0x101ab91f*/
{
if ( (unsigned __int16)word_10A1A94A <= 0x79u ) /*0x101ab92b*/
goto LABEL_46; /*0x101ab92b*/
v16 = 121; /*0x101ab92d*/
}
else
{
v16 = 79; /*0x101ab921*/
}
word_10A1A94A = v16; /*0x101ab931*/
LABEL_46:
v17 = word_10A1A94C; /*0x101ab938*/
v14 = 10; /*0x101ab93e*/
if ( (unsigned __int16)word_10A1A94C >= 0xAu ) /*0x101ab946*/
{
if ( (unsigned __int16)word_10A1A94C <= 0x7Fu ) /*0x101ab951*/
goto LABEL_51; /*0x101ab951*/
v17 = 127; /*0x101ab953*/
}
else
{
v17 = 10; /*0x101ab948*/
}
word_10A1A94C = v17; /*0x101ab957*/
LABEL_51:
if ( word_10A1A94E[0] > 0xAu ) /*0x101ab964*/
word_10A1A94E[0] = 10; /*0x101ab966*/
if ( (unsigned __int16)word_10A1A954 > 1u ) /*0x101ab979*/
word_10A1A954 = 1; /*0x101ab97b*/
if ( word_10A1A952[0] == 1 ) /*0x101ab989*/
{
v13 = word_10A1A94E[0]; /*0x101ab98b*/
v14 = v17; /*0x101ab994*/
v15 = v16 - 127; /*0x101ab997*/
}
else
{
v15 = -6; /*0x101ab99c*/
v13 = 0; /*0x101ab9a1*/
}
LABEL_58:
sub_101AB090(a1: v15, a2: v14, a3: (int)v86, a4: (int)v95); /*0x101ab9a3*/
v18 = sub_1019F8F0(a1: v13 * (__int16)(100 * v15 - 1000 * v15 / v14) / 10); /*0x101ab9e6*/
if ( v18 > 0x2000 ) /*0x101ab9f6*/
{
v19 = v18 >> 1; /*0x101aba06*/
if ( v18 >> 1 == 0x8000 ) /*0x101aba0e*/
v19 = 0x7FFF; /*0x101aba10*/
v20 = (unsigned int)&_ImageBase / v18; /*0x101aba1e*/
}
else
{
v19 = 4096; /*0x101ab9f8*/
LOWORD(v20) = 0x7FFF; /*0x101ab9fd*/
}
if ( (_BYTE)a2 == 2 ) /*0x101aba28*/
{
word_10A1A6D2 = v88; /*0x101aba46*/
word_10A1A6D0 = v87; /*0x101aba55*/
word_10A1A6C8 = v91; /*0x101aba64*/
word_10A1A6D4 = v89; /*0x101aba73*/
word_10A1A6D6 = v90; /*0x101aba81*/
word_10A1A6CE = v94; /*0x101aba90*/
word_10A1A6CA = v92; /*0x101aba9f*/
word_10A1A6CC = v93; /*0x101abaad*/
word_10A1A6E6 = v98; /*0x101ababc*/
word_10A1A6E2 = v96; /*0x101abacb*/
word_10A1A6E4 = v97; /*0x101abad9*/
word_10A1A6DA = v101; /*0x101abae8*/
word_10A1A6E8 = v99; /*0x101abaf3*/
word_10A1A6D8 = v100; /*0x101abb01*/
word_10A1A6DC = v102; /*0x101abb13*/
word_10A1A6DE = v103; /*0x101abb19*/
word_10A1A712 = v20; /*0x101abb20*/
return sub_101A3D90(a1: 0x11u, a2: v73); /*0x101abb27*/
}
else
{
LOBYTE(v35) = v91; /*0x101abb42*/
v36 = v92; /*0x101abb52*/
v34 = BYTE1(v91); /*0x101abb5d*/
v38 = v93; /*0x101abb66*/
HIBYTE(v35) = BYTE1(v92); /*0x101abb71*/
v40 = v94; /*0x101abb7a*/
v37 = BYTE1(v93); /*0x101abb85*/
v42 = v87; /*0x101abb8e*/
v39 = BYTE1(v94); /*0x101abb99*/
v44 = v88; /*0x101abba2*/
v41 = BYTE1(v87); /*0x101abbad*/
v46 = v89; /*0x101abbb6*/
v43 = BYTE1(v88); /*0x101abbc1*/
v48 = v90; /*0x101abbca*/
v45 = BYTE1(v89); /*0x101abbd5*/
v50 = v100; /*0x101abbde*/
v47 = BYTE1(v90); /*0x101abbe9*/
v52 = v101; /*0x101abbf2*/
v49 = BYTE1(v100); /*0x101abbfd*/
v54 = v102; /*0x101abc06*/
v51 = BYTE1(v101); /*0x101abc11*/
v56 = v103; /*0x101abc1a*/
v53 = BYTE1(v102); /*0x101abc25*/
v60 = v96; /*0x101abc2e*/
v55 = BYTE1(v103); /*0x101abc39*/
v62 = v97; /*0x101abc42*/
v59 = BYTE1(v96); /*0x101abc4d*/
v64 = v98; /*0x101abc56*/
v61 = BYTE1(v97); /*0x101abc61*/
v57 = 0; /*0x101abc6d*/
v58 = 0x80; /*0x101abc72*/
v63 = BYTE1(v98); /*0x101abc77*/
v65 = BYTE1(v99); /*0x101abc7b*/
v66 = v99; /*0x101abc7f*/
sub_10165C60(a1: 239, a2: (int)&v34, a3: 0x22u); /*0x101abc8f*/
v34 = BYTE1(v20); /*0x101abca5*/
LOBYTE(v35) = v20; /*0x101abca9*/
sub_10165C60(a1: 286, a2: (int)&v34, a3: 2u); /*0x101abcad*/
if ( word_10A1A954 == 0 || word_10A1A952[0] == 0 ) /*0x101abcc7*/
v19 = 0x8000; /*0x101abcc9*/
return sub_101A4C20(a1: v19); /*0x101abccf*/
}
case 5u: /*0x101ab673*/
if ( (_BYTE)a2 == 1 && word_10A1A950 != 0 ) /*0x101ac022*/
word_10A1A950 = 0; /*0x101ac02a*/
return result; /*0x101ac03a*/
case 6u: /*0x101ab673*/
if ( (_BYTE)a2 == 1 ) /*0x101abce4*/
{
result = word_10A1A952[0]; /*0x101abcea*/
if ( word_10A1A952[0] > 1u ) /*0x101abcf4*/
{
result = 1; /*0x101abcf6*/
word_10A1A952[0] = 1; /*0x101abcfa*/
}
if ( word_10A1AB0C != result ) /*0x101abd07*/
{
if ( result == 1 ) /*0x101abd11*/
{
v21 = (unsigned int *)&unk_10787B14; /*0x101abd17*/
v22 = (char *)&unk_105ACDA8; /*0x101abd1c*/
do /*0x101abd4d*/
{
sub_10166060(a1: *v21, a2: *v21); /*0x101abd25*/
sub_10165AF0(a1: *v21, a2: (int)v22, a3: 6u); /*0x101abd30*/
sub_10166060(a1: 0, a2: 0); /*0x101abd39*/
v22 += 6; /*0x101abd3e*/
++v21; /*0x101abd44*/
}
while ( (int)v22 < (int)byte_105ACDC0 ); /*0x101abd4d*/
sub_101AB580(a1: 0, a2: 1); /*0x101abd53*/
sub_101AB580(a1: 1, a2: 1); /*0x101abd5c*/
sub_101AB580(a1: 3, a2: 1); /*0x101abd65*/
sub_101AB580(a1: 8, a2: 1); /*0x101abd6e*/
v34 = 127; /*0x101abd7f*/
v35 = 2303; /*0x101abd84*/
v36 = 0; /*0x101abd8e*/
sub_10165C60(a1: 238, a2: (int)&v34, a3: 2u); /*0x101abd93*/
sub_10165C60(a1: 256, a2: (int)&v35 + 1, a3: 2u); /*0x101abda4*/
word_10A1AB0C = word_10A1A952[0]; /*0x101abdb4*/
return word_10A1A952[0]; /*0x101abda9*/
}
else
{
for ( i = 0; i < 19; ++i ) /*0x101abdc2*/
{
*(&v34 + 2 * i) = 0; /*0x101abdc4*/
*((_BYTE *)&v35 + 2 * i) = 0; /*0x101abdc9*/
}
v59 = 0; /*0x101abde0*/
v60 = 0x80; /*0x101abde5*/
sub_10165C60(a1: 238, a2: (int)&v34, a3: 0x26u); /*0x101abdea*/
v24 = (unsigned int *)&unk_10787B14; /*0x101abdf2*/
v25 = (char *)&unk_105ACD10; /*0x101abdf7*/
do /*0x101abe2c*/
{
sub_10166060(a1: *v24, a2: *v24); /*0x101abe04*/
sub_10165AF0(a1: *v24, a2: (int)v25, a3: 6u); /*0x101abe0f*/
sub_10166060(a1: 0, a2: 0); /*0x101abe18*/
v25 += 6; /*0x101abe1d*/
++v24; /*0x101abe23*/
}
while ( (int)v25 < (int)byte_105ACD28 ); /*0x101abe2c*/
v34 = 16; /*0x101abe3a*/
LOBYTE(v35) = 0; /*0x101abe3f*/
sub_10165C60(a1: 286, a2: (int)&v34, a3: 2u); /*0x101abe44*/
sub_101A4C20(a1: 0x8000u); /*0x101abe4e*/
word_10A1AB0C = word_10A1A952[0]; /*0x101abe5e*/
return word_10A1A952[0]; /*0x101abe53*/
}
}
}
return result; /*0x101abdc1*/
case 8u: /*0x101ab673*/
if ( (_BYTE)a2 == 1 ) /*0x101abe6f*/
{
result = word_10A1A956; /*0x101abe75*/
if ( (unsigned __int16)word_10A1A956 > 1u ) /*0x101abe7f*/
{
result = 1; /*0x101abe81*/
word_10A1A956 = 1; /*0x101abe85*/
}
if ( word_10A1AB10 != result ) /*0x101abe92*/
{
sub_10165EA0(a1: 0x107u, a2: 0x107u); /*0x101abea2*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x101abea9*/
if ( word_10A1A956 != 0 ) /*0x101abebd*/
{
sub_10166060(a1: 1u, a2: 1u); /*0x101abec3*/
sub_10165AF0(a1: 1, a2: (int)byte_105ACDC0, a3: 6u); /*0x101abed1*/
sub_10166060(a1: 0, a2: 0); /*0x101abeda*/
sub_10166060(a1: 3u, a2: 3u); /*0x101abee3*/
sub_10165AF0(a1: 3, a2: (int)&unk_105ACDC6, a3: 6u); /*0x101abef1*/
sub_10166060(a1: 0, a2: 0); /*0x101abefa*/
sub_10166060(a1: 0x2F7u, a2: 0x2F8u); /*0x101abf09*/
sub_10165AF0(a1: 759, a2: (int)&unk_105ACDCC, a3: 0xCu); /*0x101abf1d*/
sub_10166060(a1: 0, a2: 0); /*0x101abf26*/
LOBYTE(v74) = sub_10165100() | 0x80; /*0x101abf37*/
}
else
{
sub_10166060(a1: 1u, a2: 1u); /*0x101abf4b*/
sub_10165AF0(a1: 1, a2: (int)&unk_105ACDD8, a3: 6u); /*0x101abf59*/
sub_10166060(a1: 0, a2: 0); /*0x101abf62*/
sub_10166060(a1: 3u, a2: 3u); /*0x101abf6b*/
sub_10165AF0(a1: 3, a2: (int)&unk_105ACDDE, a3: 6u); /*0x101abf79*/
sub_10166060(a1: 0, a2: 0); /*0x101abf82*/
sub_10166060(a1: 0x2F7u, a2: 0x2F8u); /*0x101abf91*/
sub_10165AF0(a1: 759, a2: (int)&unk_105ACDE4, a3: 0xCu); /*0x101abfa5*/
sub_10166060(a1: 0, a2: 0); /*0x101abfae*/
LOBYTE(v74) = sub_10165100() & 0x7F; /*0x101abfbf*/
}
sub_10165080(a1: 219, a2: v74); /*0x101abf46*/
v34 = 127; /*0x101abfe7*/
LOBYTE(v35) = -1; /*0x101abfec*/
result = sub_10165C60(a1: 263, a2: (int)&v34, a3: 2u); /*0x101abff1*/
word_10A1AB10 = word_10A1A956; /*0x101ac002*/
}
}
return result; /*0x101ac010*/
case 0xAu: /*0x101ab673*/
if ( (_BYTE)a2 == 2 ) /*0x101ac03e*/
{
v26 = HIWORD(dword_10A1A938); /*0x101ac044*/
if ( HIWORD(dword_10A1A938) > 0x13u ) /*0x101ac04e*/
{
v26 = 19; /*0x101ac050*/
HIWORD(dword_10A1A938) = 19; /*0x101ac054*/
}
v27 = word_107878B0[v26]; /*0x101ac05d*/
v28 = ((0x8000 - v27) << 15) / (v27 + 0x8000); /*0x101ac078*/
v29 = (v27 << 15) / (v27 + 0x8000); /*0x101ac080*/
if ( v28 == 0x8000 ) /*0x101ac08d*/
LOWORD(v28) = 0x7FFF; /*0x101ac08f*/
if ( v29 == 0x8000 ) /*0x101ac096*/
LOWORD(v29) = 0x7FFF; /*0x101ac098*/
word_10A1A6FC = v29; /*0x101ac0a1*/
word_10A1A700 = v29; /*0x101ac0a7*/
word_10A1A6FA = v28; /*0x101ac0ad*/
return sub_101A3D90(a1: 3u, a2: v68); /*0x101ac0b4*/
}
return result; /*0x101ac0c5*/
case 0xBu: /*0x101ab673*/
if ( (_BYTE)a2 == 2 ) /*0x101ac0c9*/
{
v30 = word_10A1A93C; /*0x101ac0cf*/
if ( (unsigned __int16)word_10A1A93C > 0xDu ) /*0x101ac0d9*/
{
v30 = 13; /*0x101ac0db*/
word_10A1A93C = 13; /*0x101ac0df*/
}
v31 = dword_107878D8[v30]; /*0x101ac0e8*/
word_10A1A67A = v31 >> 15; /*0x101ac0f4*/
word_10A1A672 = v31 - (word_10A1A67A << 15); /*0x101ac106*/
return sub_101A3D90(a1: 2u, a2: v67); /*0x101ac10d*/
}
return result; /*0x101ac11e*/
case 0xCu: /*0x101ab673*/
case 0xDu: /*0x101ab673*/
if ( (_BYTE)a2 != 2 ) /*0x101ac122*/
return result; /*0x101ac122*/
v32 = word_10A1A93E; /*0x101ac128*/
if ( (unsigned __int16)word_10A1A93E >= 0x43u ) /*0x101ac133*/
{
if ( (unsigned __int16)word_10A1A93E <= 0x67u ) /*0x101ac13f*/
goto LABEL_111; /*0x101ac13f*/
v32 = 103; /*0x101ac141*/
}
else
{
v32 = 67; /*0x101ac135*/
}
word_10A1A93E = v32; /*0x101ac145*/
LABEL_111:
v33 = word_10A1A940; /*0x101ac14c*/
if ( (unsigned __int16)word_10A1A940 >= 0xAu ) /*0x101ac15b*/
{
if ( (unsigned __int16)word_10A1A940 <= 0x7Fu ) /*0x101ac166*/
{
LABEL_116:
v76 = 0; /*0x101ac173*/
v83 = 0; /*0x101ac179*/
v77 = 0; /*0x101ac180*/
v84 = 0; /*0x101ac184*/
v78 = 0; /*0x101ac18b*/
v85 = 0; /*0x101ac18f*/
v79 = 0; /*0x101ac196*/
v80 = 0; /*0x101ac19a*/
v81 = 0; /*0x101ac1a1*/
sub_101AAC10(a1: v32 - 127, a2: v33, a3: v82, a4: &v76, a5: &v74, a6: 3); /*0x101ac1c7*/
word_10A1A6B8 = v83; /*0x101ac1e4*/
word_10A1A6C0 = v76; /*0x101ac1f2*/
word_10A1A6BA = v84; /*0x101ac200*/
word_10A1A6BC = v85; /*0x101ac20f*/
word_10A1A6C6 = v79; /*0x101ac21e*/
word_10A1A6C2 = v77; /*0x101ac228*/
word_10A1A6C4 = v78; /*0x101ac237*/
word_10A1A6A2 = v74; /*0x101ac249*/
word_10A1A6AC = v75; /*0x101ac250*/
return sub_101A3D90(a1: 9u, a2: v72); /*0x101ac268*/
}
v33 = 127; /*0x101ac168*/
}
else
{
v33 = 10; /*0x101ac15d*/
}
word_10A1A940 = v33; /*0x101ac16c*/
goto LABEL_116; /*0x101ac16c*/
case 0xFDu: /*0x101ab673*/
if ( (_BYTE)a2 == 1 ) /*0x101ac26c*/
{
word_10A1AB0C = 0; /*0x101ac275*/
word_10A1AB10 = 0; /*0x101ac27b*/
return 0; /*0x101ac272*/
}
break;
default:
return result;
}
}
return result; /*0x101ab72a*/
}
