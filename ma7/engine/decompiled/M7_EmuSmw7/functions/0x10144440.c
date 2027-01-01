// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10144440
// address: 0x10144440
// end: 0x101453b8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10144440(unsigned __int8 a1, int a2)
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

if ( (_BYTE)a2 == 2 ) /*0x1014445e*/
{
qmemcpy(v86, "EFGHABCDNOPQIJKLf", 17); /*0x10144464*/
v83[0] = 29; /*0x101444ec*/
v83[1] = 34; /*0x101444f4*/
v83[2] = 27; /*0x101444fc*/
qmemcpy(v84, " 1/", sizeof(v84)); /*0x10144504*/
qmemcpy(v37, "_a`", 3); /*0x1014451c*/
qmemcpy(v85, "9:;=>?@.3", 9); /*0x1014452b*/
v36[0] = 26; /*0x10144573*/
v36[1] = 22; /*0x10144578*/
qmemcpy(v38, "[]Z", 3); /*0x1014457d*/
}
result = a1; /*0x1014458c*/
if ( a1 > 0xFDu ) /*0x10144599*/
{
if ( a1 == 255 ) /*0x10145247*/
{
byte_109DA720 = 1; /*0x10145250*/
if ( (_BYTE)a2 == 2 ) /*0x10145257*/
{
word_109DA44E = 0x4000; /*0x1014526c*/
word_109DA44A = 0x4000; /*0x10145272*/
word_109DA430 = 0x4000; /*0x10145278*/
word_109DA42E = 0x4000; /*0x1014527e*/
word_109DA428 = 0x4000; /*0x10145284*/
word_109DA41A = 0x4000; /*0x1014528a*/
word_109DA410 = 0x4000; /*0x10145290*/
word_109DA406 = 0x4000; /*0x10145296*/
word_109DA404 = 0x4000; /*0x1014529c*/
word_109DA40C = 1; /*0x101452ab*/
word_109DA416 = 1; /*0x101452b2*/
word_109DA420 = 1; /*0x101452b9*/
word_109DA438 = -16384; /*0x101452c0*/
word_109DA426 = -16384; /*0x101452c6*/
word_109DA424 = -16384; /*0x101452cc*/
word_109DA40E = -16384; /*0x101452d2*/
word_109DA496 = 0x7FFF; /*0x101452d8*/
word_109DA48E = 0x7FFF; /*0x101452df*/
word_109DA48C = 0x7FFF; /*0x101452e6*/
word_109DA484 = 0x7FFF; /*0x101452ed*/
word_109DA408 = 0x7FFF; /*0x101452f4*/
word_109DA478 = 128; /*0x101452fb*/
word_109DA482 = 2048; /*0x10145304*/
word_109DA456 = 0x7FFF; /*0x1014530d*/
sub_10144440(a1: 0, a2: 2); /*0x10145314*/
sub_10144440(a1: 1, a2: 2); /*0x1014531c*/
sub_10144440(a1: 2, a2: 2); /*0x10145325*/
sub_10144440(a1: 10, a2: 2); /*0x1014532e*/
sub_10144440(a1: 11, a2: 2); /*0x10145337*/
result = sub_10144440(a1: 12, a2: 2); /*0x10145340*/
}
else
{
word_109DA8A4 = 0; /*0x10145368*/
word_109DA8A8 = 0; /*0x1014536e*/
sub_10144440(a1: 0, a2); /*0x10145374*/
sub_10144440(a1: 1, a2); /*0x1014537c*/
sub_10144440(a1: 2, a2); /*0x10145384*/
sub_10144440(a1: 5, a2); /*0x1014538c*/
result = sub_10144440(a1: 8, a2); /*0x10145394*/
}
byte_109DA720 = 0; /*0x10145349*/
}
}
else
{
switch ( a1 ) /*0x1014459f*/
{
case 0u: /*0x1014459f*/
if ( (_BYTE)a2 == 2 ) /*0x101445b9*/
{
v3 = word_109DA6BE; /*0x101445bb*/
if ( (unsigned __int16)word_109DA6BE > 0x13u ) /*0x101445c5*/
{
v3 = 19; /*0x101445c7*/
word_109DA6BE = 19; /*0x101445cb*/
}
}
else
{
v3 = word_109DA6DE; /*0x101445d3*/
if ( (unsigned __int16)word_109DA6DE > 0x13u ) /*0x101445dd*/
{
v3 = 19; /*0x101445df*/
word_109DA6DE = 19; /*0x101445e3*/
}
}
v4 = word_1077F5D8[v3]; /*0x101445ec*/
v5 = ((0x8000 - v4) << 15) / (v4 + 0x8000); /*0x10144607*/
v6 = (v4 << 15) / (v4 + 0x8000); /*0x1014460f*/
if ( v5 == 0x8000 ) /*0x1014461c*/
LOWORD(v5) = 0x7FFF; /*0x1014461e*/
if ( v6 == 0x8000 ) /*0x10144625*/
LOWORD(v6) = 0x7FFF; /*0x10144627*/
if ( (_BYTE)a2 == 2 ) /*0x10144631*/
{
word_109DA49C = v6; /*0x10144633*/
word_109DA4A0 = v6; /*0x10144639*/
word_109DA49E = v5; /*0x10144643*/
v35 = v37; /*0x1014464a*/
return sub_1013CAF0(a1: 3u, a2: v35); /*0x1014464a*/
}
__SET_PAIR__(v50, v51, v6); /*0x10144689*/
v54 = v6; /*0x10144689*/
HIBYTE(v51) = BYTE1(v5); /*0x1014468d*/
v52 = v5; /*0x10144691*/
v53 = BYTE1(v6); /*0x10144695*/
return sub_100FEB90(a1: 279, a2: (int)&v50, a3: 6u); /*0x101446b9*/
case 1u: /*0x1014459f*/
if ( (_BYTE)a2 == 2 ) /*0x101446bd*/
{
v7 = word_109DA6C0; /*0x101446bf*/
if ( (unsigned __int16)word_109DA6C0 > 0xDu ) /*0x101446c9*/
{
v7 = 13; /*0x101446cb*/
word_109DA6C0 = 13; /*0x101446cf*/
}
}
else
{
v7 = word_109DA6E0; /*0x101446d7*/
if ( (unsigned __int16)word_109DA6E0 > 0xDu ) /*0x101446e1*/
{
v7 = 13; /*0x101446e3*/
word_109DA6E0 = 13; /*0x101446e7*/
}
}
v8 = dword_1077F600[v7]; /*0x101446f0*/
v9 = v8 >> 15; /*0x101446f9*/
v10 = v8 - (v8 >> 15 << 15); /*0x10144701*/
if ( (_BYTE)a2 == 2 ) /*0x1014470b*/
{
word_109DA440 = 0x3FFF - v9; /*0x10144714*/
word_109DA418 = v9; /*0x1014472a*/
word_109DA422 = v9; /*0x10144731*/
word_109DA414 = v10; /*0x10144738*/
word_109DA41E = v10; /*0x1014473e*/
word_109DA43C = 0x7FFF - v10; /*0x10144744*/
return sub_1013CAF0(a1: 6u, a2: v83); /*0x1014474d*/
}
else
{
v51 = v10; /*0x10144754*/
v50 = BYTE1(v10); /*0x1014476b*/
v52 = v10; /*0x1014476b*/
sub_100FEB90(a1: 205, a2: (int)&v50, a3: 4u); /*0x10144773*/
v50 = BYTE1(v9); /*0x1014478c*/
LOBYTE(v51) = v9; /*0x10144793*/
sub_100FEB90(a1: 213, a2: (int)&v50, a3: 2u); /*0x1014479a*/
v55 = (unsigned __int16)(0x3FFF - v9) >> 8; /*0x101447e4*/
v56 = -1 - v9; /*0x101447e4*/
HIBYTE(v51) = 0; /*0x101447bd*/
v52 = 1; /*0x101447c5*/
v53 = -64; /*0x101447cd*/
v54 = 0; /*0x101447d5*/
return sub_100FEB90(a1: 223, a2: (int)&v50, a3: 8u); /*0x101447eb*/
}
case 2u: /*0x1014459f*/
case 3u: /*0x1014459f*/
case 4u: /*0x1014459f*/
case 7u: /*0x1014459f*/
if ( (_BYTE)a2 == 2 ) /*0x1014480c*/
{
v11 = word_109DA6C2; /*0x1014480e*/
if ( (unsigned __int16)word_109DA6C2 >= 0x4Fu ) /*0x10144819*/
{
if ( (unsigned __int16)word_109DA6C2 <= 0x79u ) /*0x10144825*/
goto LABEL_34; /*0x10144825*/
v11 = 121; /*0x10144827*/
}
else
{
v11 = 79; /*0x1014481b*/
}
word_109DA6C2 = v11; /*0x1014482b*/
LABEL_34:
v12 = word_109DA6C4; /*0x10144832*/
if ( (unsigned __int16)word_109DA6C4 >= 0xAu ) /*0x10144840*/
{
if ( (unsigned __int16)word_109DA6C4 <= 0x7Fu ) /*0x1014484b*/
{
LABEL_39:
if ( (unsigned __int16)word_109DA6C6 > 0xAu ) /*0x1014485e*/
word_109DA6C6 = 10; /*0x10144860*/
v13 = word_109DA6C6; /*0x10144867*/
v14 = v12; /*0x10144870*/
v15 = v11 - 127; /*0x10144873*/
goto LABEL_59; /*0x10144876*/
}
v12 = 127; /*0x1014484d*/
}
else
{
v12 = 10; /*0x10144842*/
}
word_109DA6C4 = v12; /*0x10144851*/
goto LABEL_39; /*0x10144851*/
}
v16 = word_109DA6E2; /*0x1014487b*/
if ( (unsigned __int16)word_109DA6E2 >= 0x4Fu ) /*0x10144886*/
{
if ( (unsigned __int16)word_109DA6E2 <= 0x79u ) /*0x10144892*/
goto LABEL_47; /*0x10144892*/
v16 = 121; /*0x10144894*/
}
else
{
v16 = 79; /*0x10144888*/
}
word_109DA6E2 = v16; /*0x10144898*/
LABEL_47:
v17 = word_109DA6E4; /*0x1014489f*/
v14 = 10; /*0x101448a5*/
if ( (unsigned __int16)word_109DA6E4 >= 0xAu ) /*0x101448ad*/
{
if ( (unsigned __int16)word_109DA6E4 <= 0x7Fu ) /*0x101448b8*/
goto LABEL_52; /*0x101448b8*/
v17 = 127; /*0x101448ba*/
}
else
{
v17 = 10; /*0x101448af*/
}
word_109DA6E4 = v17; /*0x101448be*/
LABEL_52:
if ( word_109DA6E6[0] > 0xAu ) /*0x101448cb*/
word_109DA6E6[0] = 10; /*0x101448cd*/
if ( (unsigned __int16)word_109DA6EC > 1u ) /*0x101448e0*/
word_109DA6EC = 1; /*0x101448e2*/
if ( word_109DA6EA[0] == 1 ) /*0x101448f0*/
{
v13 = word_109DA6E6[0]; /*0x101448f2*/
v14 = v17; /*0x101448fb*/
v15 = v16 - 127; /*0x101448fe*/
}
else
{
v15 = -6; /*0x10144903*/
v13 = 0; /*0x10144908*/
}
LABEL_59:
sub_10143F50(a1: v15, a2: v14, a3: (int)v41, a4: (int)v97); /*0x1014490a*/
v18 = sub_10138870(a1: v13 * (__int16)(100 * v15 - 1000 * v15 / v14) / 10); /*0x1014494a*/
if ( v18 > 0x2000 ) /*0x1014495a*/
{
v19 = v18 >> 1; /*0x1014496a*/
if ( v18 >> 1 == 0x8000 ) /*0x10144972*/
v19 = 0x7FFF; /*0x10144974*/
v20 = (unsigned int)&_ImageBase / v18; /*0x10144982*/
}
else
{
v19 = 4096; /*0x1014495c*/
LOWORD(v20) = 0x7FFF; /*0x10144961*/
}
if ( (_BYTE)a2 == 2 ) /*0x1014498c*/
{
word_109DA46A = v43; /*0x101449a1*/
word_109DA468 = v42; /*0x101449ad*/
word_109DA460 = v46; /*0x101449b9*/
word_109DA46C = v44; /*0x101449c5*/
word_109DA46E = v45; /*0x101449d0*/
word_109DA466 = v49; /*0x101449dc*/
word_109DA462 = v47; /*0x101449eb*/
word_109DA464 = v48; /*0x101449f9*/
word_109DA47E = v100; /*0x10144a08*/
word_109DA47A = v98; /*0x10144a17*/
word_109DA47C = v99; /*0x10144a25*/
word_109DA472 = v103; /*0x10144a34*/
word_109DA480 = v101; /*0x10144a42*/
word_109DA470 = v102; /*0x10144a50*/
word_109DA474 = v104; /*0x10144a60*/
word_109DA476 = v105; /*0x10144a66*/
word_109DA4AA = v20; /*0x10144a6d*/
return sub_1013CAF0(a1: 0x11u, a2: v86); /*0x10144a76*/
}
else
{
LOBYTE(v51) = v46; /*0x10144a81*/
v52 = v47; /*0x10144a8e*/
v50 = BYTE1(v46); /*0x10144a96*/
v54 = v48; /*0x10144a9f*/
HIBYTE(v51) = BYTE1(v47); /*0x10144aa7*/
v56 = v49; /*0x10144ab0*/
v53 = BYTE1(v48); /*0x10144ab8*/
v58 = v42; /*0x10144ac1*/
v55 = BYTE1(v49); /*0x10144ac9*/
v60 = v43; /*0x10144ad2*/
v57 = BYTE1(v42); /*0x10144ada*/
v62 = v44; /*0x10144ae3*/
v59 = BYTE1(v43); /*0x10144aeb*/
v64 = v45; /*0x10144af4*/
v61 = BYTE1(v44); /*0x10144aff*/
v66 = v102; /*0x10144b08*/
v63 = BYTE1(v45); /*0x10144b16*/
v68 = v103; /*0x10144b1f*/
v65 = BYTE1(v102); /*0x10144b2d*/
v70 = v104; /*0x10144b39*/
v67 = BYTE1(v103); /*0x10144b47*/
v72 = v105; /*0x10144b53*/
v69 = BYTE1(v104); /*0x10144b61*/
v76 = v98; /*0x10144b6d*/
v71 = BYTE1(v105); /*0x10144b7b*/
v78 = v99; /*0x10144b87*/
v75 = BYTE1(v98); /*0x10144b95*/
v80 = v100; /*0x10144ba1*/
v77 = BYTE1(v99); /*0x10144baf*/
v73 = 0; /*0x10144bbe*/
v74 = 0x80; /*0x10144bc6*/
v79 = BYTE1(v100); /*0x10144bce*/
v81 = BYTE1(v101); /*0x10144bd5*/
v82 = v101; /*0x10144bdc*/
sub_100FEB90(a1: 239, a2: (int)&v50, a3: 0x22u); /*0x10144bef*/
v50 = BYTE1(v20); /*0x10144c08*/
LOBYTE(v51) = v20; /*0x10144c0f*/
sub_100FEB90(a1: 286, a2: (int)&v50, a3: 2u); /*0x10144c16*/
if ( word_109DA6EC == 0 || word_109DA6EA[0] == 0 ) /*0x10144c30*/
v19 = 0x8000; /*0x10144c32*/
return sub_1013D980(a1: v19); /*0x10144c38*/
}
case 5u: /*0x1014459f*/
if ( (_BYTE)a2 == 1 && word_109DA6E8 != 0 ) /*0x10144fc7*/
word_109DA6E8 = 0; /*0x10144fcf*/
return result; /*0x10144feb*/
case 6u: /*0x1014459f*/
if ( (_BYTE)a2 == 1 ) /*0x10144c59*/
{
result = word_109DA6EA[0]; /*0x10144c5f*/
if ( word_109DA6EA[0] > 1u ) /*0x10144c69*/
{
result = 1; /*0x10144c6b*/
word_109DA6EA[0] = 1; /*0x10144c6f*/
}
if ( word_109DA8A4 != result ) /*0x10144c7c*/
{
if ( result == 1 ) /*0x10144c86*/
{
v21 = (unsigned int *)&unk_1077F83C; /*0x10144c8c*/
v22 = (char *)&unk_104E01E0; /*0x10144c91*/
do /*0x10144cc2*/
{
sub_100FEF90(a1: *v21, a2: *v21); /*0x10144c9a*/
sub_100FEA20(a1: *v21, a2: (int)v22, a3: 6u); /*0x10144ca5*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144cae*/
v22 += 6; /*0x10144cb3*/
++v21; /*0x10144cb9*/
}
while ( (int)v22 < (int)byte_104E01F8 ); /*0x10144cc2*/
sub_10144440(a1: 0, a2: 1); /*0x10144cc8*/
sub_10144440(a1: 1, a2: 1); /*0x10144cd1*/
sub_10144440(a1: 3, a2: 1); /*0x10144cda*/
sub_10144440(a1: 8, a2: 1); /*0x10144ce3*/
v50 = 127; /*0x10144cf7*/
v51 = 2303; /*0x10144cff*/
v52 = 0; /*0x10144d0f*/
sub_100FEB90(a1: 238, a2: (int)&v50, a3: 2u); /*0x10144d17*/
sub_100FEB90(a1: 256, a2: (int)&v51 + 1, a3: 2u); /*0x10144d2b*/
word_109DA8A4 = word_109DA6EA[0]; /*0x10144d3b*/
return word_109DA6EA[0]; /*0x10144d30*/
}
else
{
for ( i = 0; i < 19; ++i ) /*0x10144d55*/
{
*(&v50 + 2 * i) = 0; /*0x10144d60*/
*((_BYTE *)&v51 + 2 * i) = 0; /*0x10144d65*/
}
v75 = 0; /*0x10144d7c*/
v76 = 0x80; /*0x10144d84*/
sub_100FEB90(a1: 238, a2: (int)&v50, a3: 0x26u); /*0x10144d8c*/
v24 = (unsigned int *)&unk_1077F83C; /*0x10144d94*/
v25 = (char *)&unk_104E0148; /*0x10144d99*/
do /*0x10144dcc*/
{
sub_100FEF90(a1: *v24, a2: *v24); /*0x10144da4*/
sub_100FEA20(a1: *v24, a2: (int)v25, a3: 6u); /*0x10144daf*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144db8*/
v25 += 6; /*0x10144dbd*/
++v24; /*0x10144dc3*/
}
while ( (int)v25 < (int)byte_104E0160 ); /*0x10144dcc*/
v50 = 16; /*0x10144dda*/
LOBYTE(v51) = 0; /*0x10144ddf*/
sub_100FEB90(a1: 286, a2: (int)&v50, a3: 2u); /*0x10144de4*/
sub_1013D980(a1: 0x8000u); /*0x10144dee*/
word_109DA8A4 = word_109DA6EA[0]; /*0x10144dfe*/
return word_109DA6EA[0]; /*0x10144df3*/
}
}
}
return result; /*0x10144d54*/
case 8u: /*0x1014459f*/
if ( (_BYTE)a2 == 1 ) /*0x10144e1b*/
{
result = word_109DA6EE; /*0x10144e21*/
if ( (unsigned __int16)word_109DA6EE > 1u ) /*0x10144e2b*/
{
result = 1; /*0x10144e2d*/
word_109DA6EE = 1; /*0x10144e31*/
}
if ( word_109DA8A8 != result ) /*0x10144e3e*/
{
sub_100FEDD0(a1: 0x107u, a2: 0x107u); /*0x10144e4e*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x10144e55*/
if ( word_109DA6EE != 0 ) /*0x10144e69*/
{
sub_100FEF90(a1: 1u, a2: 1u); /*0x10144e6b*/
sub_100FEA20(a1: 1, a2: (int)byte_104E01F8, a3: 6u); /*0x10144e79*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144e82*/
sub_100FEF90(a1: 3u, a2: 3u); /*0x10144e8b*/
sub_100FEA20(a1: 3, a2: (int)&unk_104E01FE, a3: 6u); /*0x10144e99*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144ea2*/
sub_100FEF90(a1: 0x2F7u, a2: 0x2F8u); /*0x10144eb1*/
sub_100FEA20(a1: 759, a2: (int)&unk_104E0204, a3: 0xCu); /*0x10144ec5*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144ece*/
v34 = sub_100FDF20() | 0x80; /*0x10144ee7*/
}
else
{
sub_100FEF90(a1: 1u, a2: 1u); /*0x10144eea*/
sub_100FEA20(a1: 1, a2: (int)&unk_104E0210, a3: 6u); /*0x10144ef8*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144f01*/
sub_100FEF90(a1: 3u, a2: 3u); /*0x10144f0a*/
sub_100FEA20(a1: 3, a2: (int)&unk_104E0216, a3: 6u); /*0x10144f18*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144f21*/
sub_100FEF90(a1: 0x2F7u, a2: 0x2F8u); /*0x10144f30*/
sub_100FEA20(a1: 759, a2: (int)&unk_104E021C, a3: 0xCu); /*0x10144f44*/
sub_100FEF90(a1: 0, a2: 0); /*0x10144f4d*/
v34 = sub_100FDF20() & 0x7F; /*0x10144f66*/
}
sub_100FDEA0(a1: 219, a2: v34); /*0x10144ee8*/
v50 = 127; /*0x10144f80*/
LOBYTE(v51) = -1; /*0x10144f85*/
result = sub_100FEB90(a1: 263, a2: (int)&v50, a3: 2u); /*0x10144f8a*/
word_109DA8A8 = word_109DA6EE; /*0x10144f9b*/
}
}
return result; /*0x10144fb5*/
case 0xAu: /*0x1014459f*/
if ( (_BYTE)a2 == 2 ) /*0x10144fef*/
{
v26 = HIWORD(dword_109DA6D0); /*0x10144ff5*/
if ( HIWORD(dword_109DA6D0) > 0x13u ) /*0x10144fff*/
{
v26 = 19; /*0x10145001*/
HIWORD(dword_109DA6D0) = 19; /*0x10145005*/
}
v27 = word_1077F5D8[v26]; /*0x1014500e*/
v28 = ((0x8000 - v27) << 15) / (v27 + 0x8000); /*0x10145029*/
v29 = (v27 << 15) / (v27 + 0x8000); /*0x10145031*/
if ( v28 == 0x8000 ) /*0x1014503e*/
LOWORD(v28) = 0x7FFF; /*0x10145040*/
if ( v29 == 0x8000 ) /*0x10145047*/
LOWORD(v29) = 0x7FFF; /*0x10145049*/
word_109DA494 = v29; /*0x1014504f*/
word_109DA498 = v29; /*0x10145055*/
word_109DA492 = v28; /*0x1014505b*/
v35 = v38; /*0x10145062*/
return sub_1013CAF0(a1: 3u, a2: v35); /*0x1014464b*/
}
return result; /*0x1014464d*/
case 0xBu: /*0x1014459f*/
if ( (_BYTE)a2 == 2 ) /*0x1014506b*/
{
v30 = word_109DA6D4; /*0x10145071*/
if ( (unsigned __int16)word_109DA6D4 > 0xDu ) /*0x1014507b*/
{
v30 = 13; /*0x1014507d*/
word_109DA6D4 = 13; /*0x10145081*/
}
v31 = dword_1077F600[v30]; /*0x1014508a*/
word_109DA412 = v31 >> 15; /*0x10145096*/
word_109DA40A = v31 - (word_109DA412 << 15); /*0x101450a6*/
return sub_1013CAF0(a1: 2u, a2: v36); /*0x101450af*/
}
return result; /*0x101450af*/
case 0xCu: /*0x1014459f*/
case 0xDu: /*0x1014459f*/
if ( (_BYTE)a2 != 2 ) /*0x101450b7*/
return result; /*0x101450b7*/
v32 = word_109DA6D6; /*0x101450bd*/
if ( (unsigned __int16)word_109DA6D6 >= 0x43u ) /*0x101450c8*/
{
if ( (unsigned __int16)word_109DA6D6 <= 0x67u ) /*0x101450d4*/
goto LABEL_112; /*0x101450d4*/
v32 = 103; /*0x101450d6*/
}
else
{
v32 = 67; /*0x101450ca*/
}
word_109DA6D6 = v32; /*0x101450da*/
LABEL_112:
v33 = word_109DA6D8; /*0x101450e1*/
if ( (unsigned __int16)word_109DA6D8 >= 0xAu ) /*0x101450f0*/
{
if ( (unsigned __int16)word_109DA6D8 <= 0x7Fu ) /*0x101450fb*/
{
LABEL_117:
v87 = 0; /*0x10145108*/
v94 = 0; /*0x10145111*/
v88 = 0; /*0x10145118*/
v95 = 0; /*0x1014511f*/
v89 = 0; /*0x10145126*/
v96 = 0; /*0x1014512d*/
v90 = 0; /*0x10145134*/
v91 = 0; /*0x1014513b*/
v92 = 0; /*0x10145142*/
sub_10143AD0(a1: v32 - 127, a2: v33, a3: v93, a4: &v87, a5: &v39, a6: 3); /*0x1014516b*/
word_109DA450 = v94; /*0x10145188*/
word_109DA458 = v87; /*0x10145196*/
word_109DA452 = v95; /*0x101451a4*/
word_109DA454 = v96; /*0x101451b3*/
word_109DA45E = v90; /*0x101451c2*/
word_109DA45A = v88; /*0x101451cf*/
word_109DA45C = v89; /*0x101451db*/
word_109DA43A = v39; /*0x101451ea*/
word_109DA444 = v40; /*0x101451f1*/
return sub_1013CAF0(a1: 9u, a2: v85); /*0x10145215*/
}
v33 = 127; /*0x101450fd*/
}
else
{
v33 = 10; /*0x101450f2*/
}
word_109DA6D8 = v33; /*0x10145101*/
goto LABEL_117; /*0x10145101*/
case 0xFDu: /*0x1014459f*/
if ( (_BYTE)a2 == 1 ) /*0x10145219*/
{
word_109DA8A4 = 0; /*0x10145222*/
word_109DA8A8 = 0; /*0x10145228*/
return 0; /*0x1014521f*/
}
break;
default:
return result;
}
}
return result; /*0x10144656*/
}
