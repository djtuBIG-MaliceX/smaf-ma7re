// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027CB50
// address: 0x1027cb50
// end: 0x1027dac8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1027CB50(unsigned __int8 a1, int a2)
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

if ( (_BYTE)a2 == 2 ) /*0x1027cb6e*/
{
qmemcpy(v86, "EFGHABCDNOPQIJKLf", 17); /*0x1027cb74*/
v83[0] = 29; /*0x1027cbfc*/
v83[1] = 34; /*0x1027cc04*/
v83[2] = 27; /*0x1027cc0c*/
qmemcpy(v84, " 1/", sizeof(v84)); /*0x1027cc14*/
qmemcpy(v37, "_a`", 3); /*0x1027cc2c*/
qmemcpy(v85, "9:;=>?@.3", 9); /*0x1027cc3b*/
v36[0] = 26; /*0x1027cc83*/
v36[1] = 22; /*0x1027cc88*/
qmemcpy(v38, "[]Z", 3); /*0x1027cc8d*/
}
result = a1; /*0x1027cc9c*/
if ( a1 > 0xFDu ) /*0x1027cca9*/
{
if ( a1 == 255 ) /*0x1027d957*/
{
byte_10AB5410 = 1; /*0x1027d960*/
if ( (_BYTE)a2 == 2 ) /*0x1027d967*/
{
word_10AB513E = 0x4000; /*0x1027d97c*/
word_10AB513A = 0x4000; /*0x1027d982*/
word_10AB5120 = 0x4000; /*0x1027d988*/
word_10AB511E = 0x4000; /*0x1027d98e*/
word_10AB5118 = 0x4000; /*0x1027d994*/
word_10AB510A = 0x4000; /*0x1027d99a*/
word_10AB5100 = 0x4000; /*0x1027d9a0*/
word_10AB50F6 = 0x4000; /*0x1027d9a6*/
word_10AB50F4 = 0x4000; /*0x1027d9ac*/
word_10AB50FC = 1; /*0x1027d9bb*/
word_10AB5106 = 1; /*0x1027d9c2*/
word_10AB5110 = 1; /*0x1027d9c9*/
word_10AB5128 = -16384; /*0x1027d9d0*/
word_10AB5116 = -16384; /*0x1027d9d6*/
word_10AB5114 = -16384; /*0x1027d9dc*/
word_10AB50FE = -16384; /*0x1027d9e2*/
word_10AB5186 = 0x7FFF; /*0x1027d9e8*/
word_10AB517E = 0x7FFF; /*0x1027d9ef*/
word_10AB517C = 0x7FFF; /*0x1027d9f6*/
word_10AB5174 = 0x7FFF; /*0x1027d9fd*/
word_10AB50F8 = 0x7FFF; /*0x1027da04*/
word_10AB5168 = 128; /*0x1027da0b*/
word_10AB5172 = 2048; /*0x1027da14*/
word_10AB5146 = 0x7FFF; /*0x1027da1d*/
sub_1027CB50(a1: 0, a2: 2); /*0x1027da24*/
sub_1027CB50(a1: 1, a2: 2); /*0x1027da2c*/
sub_1027CB50(a1: 2, a2: 2); /*0x1027da35*/
sub_1027CB50(a1: 10, a2: 2); /*0x1027da3e*/
sub_1027CB50(a1: 11, a2: 2); /*0x1027da47*/
result = sub_1027CB50(a1: 12, a2: 2); /*0x1027da50*/
}
else
{
word_10AB54CC = 0; /*0x1027da78*/
word_10AB54D0 = 0; /*0x1027da7e*/
sub_1027CB50(a1: 0, a2); /*0x1027da84*/
sub_1027CB50(a1: 1, a2); /*0x1027da8c*/
sub_1027CB50(a1: 2, a2); /*0x1027da94*/
sub_1027CB50(a1: 5, a2); /*0x1027da9c*/
result = sub_1027CB50(a1: 8, a2); /*0x1027daa4*/
}
byte_10AB5410 = 0; /*0x1027da59*/
}
}
else
{
switch ( a1 ) /*0x1027ccaf*/
{
case 0u: /*0x1027ccaf*/
if ( (_BYTE)a2 == 2 ) /*0x1027ccc9*/
{
v3 = word_10AB53AE; /*0x1027cccb*/
if ( (unsigned __int16)word_10AB53AE > 0x13u ) /*0x1027ccd5*/
{
v3 = 19; /*0x1027ccd7*/
word_10AB53AE = 19; /*0x1027ccdb*/
}
}
else
{
v3 = word_10AB53CE; /*0x1027cce3*/
if ( (unsigned __int16)word_10AB53CE > 0x13u ) /*0x1027cced*/
{
v3 = 19; /*0x1027ccef*/
word_10AB53CE = 19; /*0x1027ccf3*/
}
}
v4 = word_10797E58[v3]; /*0x1027ccfc*/
v5 = ((0x8000 - v4) << 15) / (v4 + 0x8000); /*0x1027cd17*/
v6 = (v4 << 15) / (v4 + 0x8000); /*0x1027cd1f*/
if ( v5 == 0x8000 ) /*0x1027cd2c*/
LOWORD(v5) = 0x7FFF; /*0x1027cd2e*/
if ( v6 == 0x8000 ) /*0x1027cd35*/
LOWORD(v6) = 0x7FFF; /*0x1027cd37*/
if ( (_BYTE)a2 == 2 ) /*0x1027cd41*/
{
word_10AB518C = v6; /*0x1027cd43*/
word_10AB5190 = v6; /*0x1027cd49*/
word_10AB518E = v5; /*0x1027cd53*/
v35 = v37; /*0x1027cd5a*/
return sub_10275200(a1: 3u, a2: v35); /*0x1027cd5a*/
}
__SET_PAIR__(v50, v51, v6); /*0x1027cd99*/
v54 = v6; /*0x1027cd99*/
HIBYTE(v51) = BYTE1(v5); /*0x1027cd9d*/
v52 = v5; /*0x1027cda1*/
v53 = BYTE1(v6); /*0x1027cda5*/
return sub_1023C4F0(a1: 279, a2: (int)&v50, a3: 6u); /*0x1027cdc9*/
case 1u: /*0x1027ccaf*/
if ( (_BYTE)a2 == 2 ) /*0x1027cdcd*/
{
v7 = word_10AB53B0; /*0x1027cdcf*/
if ( (unsigned __int16)word_10AB53B0 > 0xDu ) /*0x1027cdd9*/
{
v7 = 13; /*0x1027cddb*/
word_10AB53B0 = 13; /*0x1027cddf*/
}
}
else
{
v7 = word_10AB53D0; /*0x1027cde7*/
if ( (unsigned __int16)word_10AB53D0 > 0xDu ) /*0x1027cdf1*/
{
v7 = 13; /*0x1027cdf3*/
word_10AB53D0 = 13; /*0x1027cdf7*/
}
}
v8 = dword_10797E80[v7]; /*0x1027ce00*/
v9 = v8 >> 15; /*0x1027ce09*/
v10 = v8 - (v8 >> 15 << 15); /*0x1027ce11*/
if ( (_BYTE)a2 == 2 ) /*0x1027ce1b*/
{
word_10AB5130 = 0x3FFF - v9; /*0x1027ce24*/
word_10AB5108 = v9; /*0x1027ce3a*/
word_10AB5112 = v9; /*0x1027ce41*/
word_10AB5104 = v10; /*0x1027ce48*/
word_10AB510E = v10; /*0x1027ce4e*/
word_10AB512C = 0x7FFF - v10; /*0x1027ce54*/
return sub_10275200(a1: 6u, a2: v83); /*0x1027ce5d*/
}
else
{
v51 = v10; /*0x1027ce64*/
v50 = BYTE1(v10); /*0x1027ce7b*/
v52 = v10; /*0x1027ce7b*/
sub_1023C4F0(a1: 205, a2: (int)&v50, a3: 4u); /*0x1027ce83*/
v50 = BYTE1(v9); /*0x1027ce9c*/
LOBYTE(v51) = v9; /*0x1027cea3*/
sub_1023C4F0(a1: 213, a2: (int)&v50, a3: 2u); /*0x1027ceaa*/
v55 = (unsigned __int16)(0x3FFF - v9) >> 8; /*0x1027cef4*/
v56 = -1 - v9; /*0x1027cef4*/
HIBYTE(v51) = 0; /*0x1027cecd*/
v52 = 1; /*0x1027ced5*/
v53 = -64; /*0x1027cedd*/
v54 = 0; /*0x1027cee5*/
return sub_1023C4F0(a1: 223, a2: (int)&v50, a3: 8u); /*0x1027cefb*/
}
case 2u: /*0x1027ccaf*/
case 3u: /*0x1027ccaf*/
case 4u: /*0x1027ccaf*/
case 7u: /*0x1027ccaf*/
if ( (_BYTE)a2 == 2 ) /*0x1027cf1c*/
{
v11 = word_10AB53B2; /*0x1027cf1e*/
if ( (unsigned __int16)word_10AB53B2 >= 0x4Fu ) /*0x1027cf29*/
{
if ( (unsigned __int16)word_10AB53B2 <= 0x79u ) /*0x1027cf35*/
goto LABEL_34; /*0x1027cf35*/
v11 = 121; /*0x1027cf37*/
}
else
{
v11 = 79; /*0x1027cf2b*/
}
word_10AB53B2 = v11; /*0x1027cf3b*/
LABEL_34:
v12 = word_10AB53B4; /*0x1027cf42*/
if ( (unsigned __int16)word_10AB53B4 >= 0xAu ) /*0x1027cf50*/
{
if ( (unsigned __int16)word_10AB53B4 <= 0x7Fu ) /*0x1027cf5b*/
{
LABEL_39:
if ( (unsigned __int16)word_10AB53B6 > 0xAu ) /*0x1027cf6e*/
word_10AB53B6 = 10; /*0x1027cf70*/
v13 = word_10AB53B6; /*0x1027cf77*/
v14 = v12; /*0x1027cf80*/
v15 = v11 - 127; /*0x1027cf83*/
goto LABEL_59; /*0x1027cf86*/
}
v12 = 127; /*0x1027cf5d*/
}
else
{
v12 = 10; /*0x1027cf52*/
}
word_10AB53B4 = v12; /*0x1027cf61*/
goto LABEL_39; /*0x1027cf61*/
}
v16 = word_10AB53D2; /*0x1027cf8b*/
if ( (unsigned __int16)word_10AB53D2 >= 0x4Fu ) /*0x1027cf96*/
{
if ( (unsigned __int16)word_10AB53D2 <= 0x79u ) /*0x1027cfa2*/
goto LABEL_47; /*0x1027cfa2*/
v16 = 121; /*0x1027cfa4*/
}
else
{
v16 = 79; /*0x1027cf98*/
}
word_10AB53D2 = v16; /*0x1027cfa8*/
LABEL_47:
v17 = word_10AB53D4; /*0x1027cfaf*/
v14 = 10; /*0x1027cfb5*/
if ( (unsigned __int16)word_10AB53D4 >= 0xAu ) /*0x1027cfbd*/
{
if ( (unsigned __int16)word_10AB53D4 <= 0x7Fu ) /*0x1027cfc8*/
goto LABEL_52; /*0x1027cfc8*/
v17 = 127; /*0x1027cfca*/
}
else
{
v17 = 10; /*0x1027cfbf*/
}
word_10AB53D4 = v17; /*0x1027cfce*/
LABEL_52:
if ( word_10AB53D6[0] > 0xAu ) /*0x1027cfdb*/
word_10AB53D6[0] = 10; /*0x1027cfdd*/
if ( (unsigned __int16)word_10AB53DC > 1u ) /*0x1027cff0*/
word_10AB53DC = 1; /*0x1027cff2*/
if ( word_10AB53DA[0] == 1 ) /*0x1027d000*/
{
v13 = word_10AB53D6[0]; /*0x1027d002*/
v14 = v17; /*0x1027d00b*/
v15 = v16 - 127; /*0x1027d00e*/
}
else
{
v15 = -6; /*0x1027d013*/
v13 = 0; /*0x1027d018*/
}
LABEL_59:
sub_1027C660(a1: v15, a2: v14, a3: (int)v41, a4: (int)v97); /*0x1027d01a*/
v18 = sub_10274DA0(a1: v13 * (__int16)(100 * v15 - 1000 * v15 / v14) / 10); /*0x1027d05a*/
if ( v18 > 0x2000 ) /*0x1027d06a*/
{
v19 = v18 >> 1; /*0x1027d07a*/
if ( v18 >> 1 == 0x8000 ) /*0x1027d082*/
v19 = 0x7FFF; /*0x1027d084*/
v20 = (unsigned int)&_ImageBase / v18; /*0x1027d092*/
}
else
{
v19 = 4096; /*0x1027d06c*/
LOWORD(v20) = 0x7FFF; /*0x1027d071*/
}
if ( (_BYTE)a2 == 2 ) /*0x1027d09c*/
{
word_10AB515A = v43; /*0x1027d0b1*/
word_10AB5158 = v42; /*0x1027d0bd*/
word_10AB5150 = v46; /*0x1027d0c9*/
word_10AB515C = v44; /*0x1027d0d5*/
word_10AB515E = v45; /*0x1027d0e0*/
word_10AB5156 = v49; /*0x1027d0ec*/
word_10AB5152 = v47; /*0x1027d0fb*/
word_10AB5154 = v48; /*0x1027d109*/
word_10AB516E = v100; /*0x1027d118*/
word_10AB516A = v98; /*0x1027d127*/
word_10AB516C = v99; /*0x1027d135*/
word_10AB5162 = v103; /*0x1027d144*/
word_10AB5170 = v101; /*0x1027d152*/
word_10AB5160 = v102; /*0x1027d160*/
word_10AB5164 = v104; /*0x1027d170*/
word_10AB5166 = v105; /*0x1027d176*/
word_10AB519A = v20; /*0x1027d17d*/
return sub_10275200(a1: 0x11u, a2: v86); /*0x1027d186*/
}
else
{
LOBYTE(v51) = v46; /*0x1027d191*/
v52 = v47; /*0x1027d19e*/
v50 = BYTE1(v46); /*0x1027d1a6*/
v54 = v48; /*0x1027d1af*/
HIBYTE(v51) = BYTE1(v47); /*0x1027d1b7*/
v56 = v49; /*0x1027d1c0*/
v53 = BYTE1(v48); /*0x1027d1c8*/
v58 = v42; /*0x1027d1d1*/
v55 = BYTE1(v49); /*0x1027d1d9*/
v60 = v43; /*0x1027d1e2*/
v57 = BYTE1(v42); /*0x1027d1ea*/
v62 = v44; /*0x1027d1f3*/
v59 = BYTE1(v43); /*0x1027d1fb*/
v64 = v45; /*0x1027d204*/
v61 = BYTE1(v44); /*0x1027d20f*/
v66 = v102; /*0x1027d218*/
v63 = BYTE1(v45); /*0x1027d226*/
v68 = v103; /*0x1027d22f*/
v65 = BYTE1(v102); /*0x1027d23d*/
v70 = v104; /*0x1027d249*/
v67 = BYTE1(v103); /*0x1027d257*/
v72 = v105; /*0x1027d263*/
v69 = BYTE1(v104); /*0x1027d271*/
v76 = v98; /*0x1027d27d*/
v71 = BYTE1(v105); /*0x1027d28b*/
v78 = v99; /*0x1027d297*/
v75 = BYTE1(v98); /*0x1027d2a5*/
v80 = v100; /*0x1027d2b1*/
v77 = BYTE1(v99); /*0x1027d2bf*/
v73 = 0; /*0x1027d2ce*/
v74 = 0x80; /*0x1027d2d6*/
v79 = BYTE1(v100); /*0x1027d2de*/
v81 = BYTE1(v101); /*0x1027d2e5*/
v82 = v101; /*0x1027d2ec*/
sub_1023C4F0(a1: 239, a2: (int)&v50, a3: 0x22u); /*0x1027d2ff*/
v50 = BYTE1(v20); /*0x1027d318*/
LOBYTE(v51) = v20; /*0x1027d31f*/
sub_1023C4F0(a1: 286, a2: (int)&v50, a3: 2u); /*0x1027d326*/
if ( word_10AB53DC == 0 || word_10AB53DA[0] == 0 ) /*0x1027d340*/
v19 = 0x8000; /*0x1027d342*/
return sub_10276090(a1: v19); /*0x1027d348*/
}
case 5u: /*0x1027ccaf*/
if ( (_BYTE)a2 == 1 && word_10AB53D8 != 0 ) /*0x1027d6d7*/
word_10AB53D8 = 0; /*0x1027d6df*/
return result; /*0x1027d6fb*/
case 6u: /*0x1027ccaf*/
if ( (_BYTE)a2 == 1 ) /*0x1027d369*/
{
result = word_10AB53DA[0]; /*0x1027d36f*/
if ( word_10AB53DA[0] > 1u ) /*0x1027d379*/
{
result = 1; /*0x1027d37b*/
word_10AB53DA[0] = 1; /*0x1027d37f*/
}
if ( word_10AB54CC != result ) /*0x1027d38c*/
{
if ( result == 1 ) /*0x1027d396*/
{
v21 = (unsigned int *)&unk_107980BC; /*0x1027d39c*/
v22 = (char *)&unk_107439A8; /*0x1027d3a1*/
do /*0x1027d3d2*/
{
sub_1023C8F0(a1: *v21, a2: *v21); /*0x1027d3aa*/
sub_1023C380(a1: *v21, a2: (int)v22, a3: 6u); /*0x1027d3b5*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d3be*/
v22 += 6; /*0x1027d3c3*/
++v21; /*0x1027d3c9*/
}
while ( (int)v22 < (int)byte_107439C0 ); /*0x1027d3d2*/
sub_1027CB50(a1: 0, a2: 1); /*0x1027d3d8*/
sub_1027CB50(a1: 1, a2: 1); /*0x1027d3e1*/
sub_1027CB50(a1: 3, a2: 1); /*0x1027d3ea*/
sub_1027CB50(a1: 8, a2: 1); /*0x1027d3f3*/
v50 = 127; /*0x1027d407*/
v51 = 2303; /*0x1027d40f*/
v52 = 0; /*0x1027d41f*/
sub_1023C4F0(a1: 238, a2: (int)&v50, a3: 2u); /*0x1027d427*/
sub_1023C4F0(a1: 256, a2: (int)&v51 + 1, a3: 2u); /*0x1027d43b*/
word_10AB54CC = word_10AB53DA[0]; /*0x1027d44b*/
return word_10AB53DA[0]; /*0x1027d440*/
}
else
{
for ( i = 0; i < 19; ++i ) /*0x1027d465*/
{
*(&v50 + 2 * i) = 0; /*0x1027d470*/
*((_BYTE *)&v51 + 2 * i) = 0; /*0x1027d475*/
}
v75 = 0; /*0x1027d48c*/
v76 = 0x80; /*0x1027d494*/
sub_1023C4F0(a1: 238, a2: (int)&v50, a3: 0x26u); /*0x1027d49c*/
v24 = (unsigned int *)&unk_107980BC; /*0x1027d4a4*/
v25 = (char *)&unk_10743910; /*0x1027d4a9*/
do /*0x1027d4dc*/
{
sub_1023C8F0(a1: *v24, a2: *v24); /*0x1027d4b4*/
sub_1023C380(a1: *v24, a2: (int)v25, a3: 6u); /*0x1027d4bf*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d4c8*/
v25 += 6; /*0x1027d4cd*/
++v24; /*0x1027d4d3*/
}
while ( (int)v25 < (int)byte_10743928 ); /*0x1027d4dc*/
v50 = 16; /*0x1027d4ea*/
LOBYTE(v51) = 0; /*0x1027d4ef*/
sub_1023C4F0(a1: 286, a2: (int)&v50, a3: 2u); /*0x1027d4f4*/
sub_10276090(a1: 0x8000u); /*0x1027d4fe*/
word_10AB54CC = word_10AB53DA[0]; /*0x1027d50e*/
return word_10AB53DA[0]; /*0x1027d503*/
}
}
}
return result; /*0x1027d464*/
case 8u: /*0x1027ccaf*/
if ( (_BYTE)a2 == 1 ) /*0x1027d52b*/
{
result = word_10AB53DE; /*0x1027d531*/
if ( (unsigned __int16)word_10AB53DE > 1u ) /*0x1027d53b*/
{
result = 1; /*0x1027d53d*/
word_10AB53DE = 1; /*0x1027d541*/
}
if ( word_10AB54D0 != result ) /*0x1027d54e*/
{
sub_1023C730(a1: 0x107u, a2: 0x107u); /*0x1027d55e*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x1027d565*/
if ( word_10AB53DE != 0 ) /*0x1027d579*/
{
sub_1023C8F0(a1: 1u, a2: 1u); /*0x1027d57b*/
sub_1023C380(a1: 1, a2: (int)byte_107439C0, a3: 6u); /*0x1027d589*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d592*/
sub_1023C8F0(a1: 3u, a2: 3u); /*0x1027d59b*/
sub_1023C380(a1: 3, a2: (int)&unk_107439C6, a3: 6u); /*0x1027d5a9*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d5b2*/
sub_1023C8F0(a1: 0x2F7u, a2: 0x2F8u); /*0x1027d5c1*/
sub_1023C380(a1: 759, a2: (int)&unk_107439CC, a3: 0xCu); /*0x1027d5d5*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d5de*/
v34 = sub_1023B880() | 0x80; /*0x1027d5f7*/
}
else
{
sub_1023C8F0(a1: 1u, a2: 1u); /*0x1027d5fa*/
sub_1023C380(a1: 1, a2: (int)&unk_107439D8, a3: 6u); /*0x1027d608*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d611*/
sub_1023C8F0(a1: 3u, a2: 3u); /*0x1027d61a*/
sub_1023C380(a1: 3, a2: (int)&unk_107439DE, a3: 6u); /*0x1027d628*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d631*/
sub_1023C8F0(a1: 0x2F7u, a2: 0x2F8u); /*0x1027d640*/
sub_1023C380(a1: 759, a2: (int)&unk_107439E4, a3: 0xCu); /*0x1027d654*/
sub_1023C8F0(a1: 0, a2: 0); /*0x1027d65d*/
v34 = sub_1023B880() & 0x7F; /*0x1027d676*/
}
sub_1023B800(a1: 219, a2: v34); /*0x1027d5f8*/
v50 = 127; /*0x1027d690*/
LOBYTE(v51) = -1; /*0x1027d695*/
result = sub_1023C4F0(a1: 263, a2: (int)&v50, a3: 2u); /*0x1027d69a*/
word_10AB54D0 = word_10AB53DE; /*0x1027d6ab*/
}
}
return result; /*0x1027d6c5*/
case 0xAu: /*0x1027ccaf*/
if ( (_BYTE)a2 == 2 ) /*0x1027d6ff*/
{
v26 = HIWORD(dword_10AB53C0); /*0x1027d705*/
if ( HIWORD(dword_10AB53C0) > 0x13u ) /*0x1027d70f*/
{
v26 = 19; /*0x1027d711*/
HIWORD(dword_10AB53C0) = 19; /*0x1027d715*/
}
v27 = word_10797E58[v26]; /*0x1027d71e*/
v28 = ((0x8000 - v27) << 15) / (v27 + 0x8000); /*0x1027d739*/
v29 = (v27 << 15) / (v27 + 0x8000); /*0x1027d741*/
if ( v28 == 0x8000 ) /*0x1027d74e*/
LOWORD(v28) = 0x7FFF; /*0x1027d750*/
if ( v29 == 0x8000 ) /*0x1027d757*/
LOWORD(v29) = 0x7FFF; /*0x1027d759*/
word_10AB5184 = v29; /*0x1027d75f*/
word_10AB5188 = v29; /*0x1027d765*/
word_10AB5182 = v28; /*0x1027d76b*/
v35 = v38; /*0x1027d772*/
return sub_10275200(a1: 3u, a2: v35); /*0x1027cd5b*/
}
return result; /*0x1027cd5d*/
case 0xBu: /*0x1027ccaf*/
if ( (_BYTE)a2 == 2 ) /*0x1027d77b*/
{
v30 = word_10AB53C4; /*0x1027d781*/
if ( (unsigned __int16)word_10AB53C4 > 0xDu ) /*0x1027d78b*/
{
v30 = 13; /*0x1027d78d*/
word_10AB53C4 = 13; /*0x1027d791*/
}
v31 = dword_10797E80[v30]; /*0x1027d79a*/
word_10AB5102 = v31 >> 15; /*0x1027d7a6*/
word_10AB50FA = v31 - (word_10AB5102 << 15); /*0x1027d7b6*/
return sub_10275200(a1: 2u, a2: v36); /*0x1027d7bf*/
}
return result; /*0x1027d7bf*/
case 0xCu: /*0x1027ccaf*/
case 0xDu: /*0x1027ccaf*/
if ( (_BYTE)a2 != 2 ) /*0x1027d7c7*/
return result; /*0x1027d7c7*/
v32 = word_10AB53C6; /*0x1027d7cd*/
if ( (unsigned __int16)word_10AB53C6 >= 0x43u ) /*0x1027d7d8*/
{
if ( (unsigned __int16)word_10AB53C6 <= 0x67u ) /*0x1027d7e4*/
goto LABEL_112; /*0x1027d7e4*/
v32 = 103; /*0x1027d7e6*/
}
else
{
v32 = 67; /*0x1027d7da*/
}
word_10AB53C6 = v32; /*0x1027d7ea*/
LABEL_112:
v33 = word_10AB53C8; /*0x1027d7f1*/
if ( (unsigned __int16)word_10AB53C8 >= 0xAu ) /*0x1027d800*/
{
if ( (unsigned __int16)word_10AB53C8 <= 0x7Fu ) /*0x1027d80b*/
{
LABEL_117:
v87 = 0; /*0x1027d818*/
v94 = 0; /*0x1027d821*/
v88 = 0; /*0x1027d828*/
v95 = 0; /*0x1027d82f*/
v89 = 0; /*0x1027d836*/
v96 = 0; /*0x1027d83d*/
v90 = 0; /*0x1027d844*/
v91 = 0; /*0x1027d84b*/
v92 = 0; /*0x1027d852*/
sub_1027C1E0(a1: v32 - 127, a2: v33, a3: v93, a4: &v87, a5: &v39, a6: 3); /*0x1027d87b*/
word_10AB5140 = v94; /*0x1027d898*/
word_10AB5148 = v87; /*0x1027d8a6*/
word_10AB5142 = v95; /*0x1027d8b4*/
word_10AB5144 = v96; /*0x1027d8c3*/
word_10AB514E = v90; /*0x1027d8d2*/
word_10AB514A = v88; /*0x1027d8df*/
word_10AB514C = v89; /*0x1027d8eb*/
word_10AB512A = v39; /*0x1027d8fa*/
word_10AB5134 = v40; /*0x1027d901*/
return sub_10275200(a1: 9u, a2: v85); /*0x1027d925*/
}
v33 = 127; /*0x1027d80d*/
}
else
{
v33 = 10; /*0x1027d802*/
}
word_10AB53C8 = v33; /*0x1027d811*/
goto LABEL_117; /*0x1027d811*/
case 0xFDu: /*0x1027ccaf*/
if ( (_BYTE)a2 == 1 ) /*0x1027d929*/
{
word_10AB54CC = 0; /*0x1027d932*/
word_10AB54D0 = 0; /*0x1027d938*/
return 0; /*0x1027d92f*/
}
break;
default:
return result;
}
}
return result; /*0x1027cd66*/
}
