// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AB2A0
// address: 0x100ab2a0
// end: 0x100abd3d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100AB2A0(unsigned int *a1)
{
_DWORD *v1; // ecx
unsigned int v2; // edx
unsigned int v3; // eax
int v4; // ebx
char v5; // al
char *v6; // edx
unsigned int v7; // eax
int v8; // ecx
int v9; // eax
int v10; // ecx
int v11; // ecx
int v12; // edi
int v13; // eax
unsigned int v14; // ecx
int v15; // ecx
int v16; // ecx
unsigned int v17; // ecx
_WORD *v18; // ebx
unsigned int *v19; // edx
unsigned int *v20; // edx
unsigned int v21; // ecx
unsigned __int8 *v22; // ebx
unsigned int v23; // ecx
unsigned int *v24; // edx
unsigned int v25; // esi
unsigned int v26; // esi
unsigned int *v27; // edx
unsigned int v28; // ecx
int v29; // ecx
char v30; // al
unsigned int v31; // edi
int v32; // ecx
int v33; // ecx
int v34; // ecx
int v35; // ecx
int v36; // ecx
int v37; // ecx
int v38; // kr0C_4
unsigned __int8 v39; // bl
int v40; // ecx
int v41; // ecx
int v42; // ecx
unsigned int v43; // edi
unsigned __int8 v44; // bl
int v45; // ecx
unsigned __int8 v46; // bl
unsigned int v47; // edi
int v48; // ecx
unsigned int v49; // edi
int v50; // ecx
unsigned int v51; // edi
unsigned int v52; // eax
int v53; // ecx
int v54; // ecx
unsigned int v55; // edi
int v56; // ecx
unsigned int v57; // edi
int v58; // ecx
unsigned int v59; // edi
unsigned int v60; // edi
unsigned int v61; // edi
unsigned __int8 v63; // [esp+11h] [ebp-7h]
unsigned __int8 v64; // [esp+11h] [ebp-7h]
char v65; // [esp+11h] [ebp-7h]
unsigned __int8 v66; // [esp+11h] [ebp-7h]
unsigned __int8 v67; // [esp+11h] [ebp-7h]
unsigned __int8 v68; // [esp+11h] [ebp-7h]
unsigned __int8 v69; // [esp+11h] [ebp-7h]
unsigned __int8 v70; // [esp+11h] [ebp-7h]
unsigned __int8 v71; // [esp+12h] [ebp-6h]
char v72; // [esp+12h] [ebp-6h]
char v73; // [esp+12h] [ebp-6h]
unsigned __int8 v74; // [esp+13h] [ebp-5h]
unsigned __int8 v75; // [esp+13h] [ebp-5h]
char v76; // [esp+13h] [ebp-5h]
char v77; // [esp+13h] [ebp-5h]
char v78; // [esp+13h] [ebp-5h]
char v79; // [esp+14h] [ebp-4h]

v2 = v1[252]; /*0x100ab2a0*/
v3 = v1[253] + 1; /*0x100ab2b7*/
v1[253] = v3; /*0x100ab2b9*/
v4 = (int)(v1 + 775); /*0x100ab2c4*/
if ( v3 <= v2 ) /*0x100ab2ca*/
{
v6 = (char *)v1[766]; /*0x100ab2d0*/
v5 = *v6; /*0x100ab2d6*/
v1[766] = v6 + 1; /*0x100ab2d9*/
}
else
{
v5 = 0; /*0x100ab2cc*/
}
v79 = v5; /*0x100ab2e1*/
if ( v5 >= 0 ) /*0x100ab2e5*/
{
LOBYTE(v7) = v5 & 0xF; /*0x100ab2f4*/
v71 = v7; /*0x100ab2f6*/
}
else
{
LOBYTE(v7) = v5 & 0xF; /*0x100ab2e7*/
v71 = v7 + 16; /*0x100ab2ee*/
}
switch ( v79 & 0xF0 ) /*0x100ab317*/
{
case 0: /*0x100ab317*/
case 0x80: /*0x100ab317*/
v1[1819] = -1; /*0x100ab31e*/
v74 = sub_10178120(a1: v1) & 0x7F; /*0x100ab32f*/
v9 = sub_10178150(a1: v8); /*0x100ab333*/
LOBYTE(v7) = sub_100A9AB0( /*0x100ab35f*/
result: v4,
a2: v9,
a3: a1,
a4: v71,
a5: v74,
a6: *(unsigned __int8 *)(32 * v71 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v71 + v4 + 5490));
return v7; /*0x100ab36e*/
case 0x10: /*0x100ab317*/
case 0x90: /*0x100ab317*/
v1[1819] = -1; /*0x100ab36f*/
v75 = sub_10178120(a1: v1) & 0x7F; /*0x100ab380*/
v63 = sub_10178120(a1: v10) & 0x7F; /*0x100ab38b*/
v12 = sub_10178150(a1: v11); /*0x100ab399*/
v13 = 32 * v71; /*0x100ab39d*/
v14 = *(unsigned __int8 *)(v13 + v4 + 5490); /*0x100ab3a0*/
*(_BYTE *)(v13 + v4 + 5504) = v63; /*0x100ab3b9*/
LOBYTE(v7) = sub_100A9AB0(result: v4, a2: v12, a3: a1, a4: v71, a5: v75, a6: v63, a7: v14); /*0x100ab3c7*/
return v7; /*0x100ab3d6*/
case 0x20: /*0x100ab317*/
case 0x70: /*0x100ab317*/
case 0xA0: /*0x100ab317*/
sub_10178120(a1: v1); /*0x100ab3d7*/
LOBYTE(v7) = sub_10178120(a1: v15); /*0x100ab3dc*/
goto LABEL_70; /*0x100ab3e1*/
case 0x30: /*0x100ab317*/
case 0xB0: /*0x100ab317*/
v76 = sub_10178120(a1: v1) & 0x7F; /*0x100ab3ed*/
v64 = sub_10178120(a1: v16) & 0x7F; /*0x100ab3f8*/
LOBYTE(v7) = v76; /*0x100ab3fc*/
switch ( v76 ) /*0x100ab411*/
{
case 0: /*0x100ab411*/
v7 = 32 * v71; /*0x100ab421*/
*(_BYTE *)(v7 + v4 + 5488) = v64; /*0x100ab424*/
goto LABEL_70; /*0x100ab42b*/
case 1: /*0x100ab411*/
if ( *(_BYTE *)(v4 + 4182) == v71 ) /*0x100ab452*/
goto LABEL_70; /*0x100ab452*/
LOBYTE(v7) = v64; /*0x100ab458*/
if ( v64 != 0 ) /*0x100ab45e*/
{
if ( v64 > 0x1Fu ) /*0x100ab462*/
{
if ( v64 > 0x3Fu ) /*0x100ab46a*/
LOBYTE(v7) = (v64 > 0x5Fu) + 3; /*0x100ab475*/
else
LOBYTE(v7) = 2; /*0x100ab46c*/
}
else
{
LOBYTE(v7) = 1; /*0x100ab464*/
}
}
a1[4] = 0; /*0x100ab47e*/
a1[1] = 3; /*0x100ab482*/
a1[2] = v71; /*0x100ab489*/
a1[3] = (unsigned __int8)v7; /*0x100ab48c*/
return v7; /*0x100ab494*/
case 7: /*0x100ab411*/
*(_BYTE *)(32 * v71 + v4 + 5495) = v64; /*0x100ab4a3*/
a1[2] = v71; /*0x100ab4aa*/
a1[4] = 0; /*0x100ab4b1*/
a1[1] = 4; /*0x100ab4b5*/
a1[3] = v64; /*0x100ab4bc*/
LOBYTE(v7) = v64; /*0x100ab4ae*/
return v7; /*0x100ab4c4*/
case 10: /*0x100ab411*/
a1[4] = 0; /*0x100ab4d0*/
a1[1] = 5; /*0x100ab4d4*/
a1[2] = v71; /*0x100ab4db*/
a1[3] = v64; /*0x100ab4de*/
return v7; /*0x100ab4e6*/
case 11: /*0x100ab411*/
a1[4] = 0; /*0x100ab4f2*/
a1[1] = 6; /*0x100ab4f6*/
a1[2] = v71; /*0x100ab4fd*/
a1[3] = v64; /*0x100ab500*/
LOBYTE(v7) = v71; /*0x100ab4e7*/
return v7; /*0x100ab508*/
case 15: /*0x100ab411*/
LOBYTE(v7) = v64; /*0x100ab532*/
a1[4] = 0; /*0x100ab538*/
if ( v64 > 0x18u ) /*0x100ab53b*/
{
a1[2] = 0; /*0x100ab55b*/
a1[3] = 0; /*0x100ab55e*/
a1[1] = 27; /*0x100ab562*/
}
else
{
a1[1] = 13; /*0x100ab547*/
a1[2] = v71; /*0x100ab54e*/
a1[3] = v64; /*0x100ab551*/
}
return v7; /*0x100ab559*/
case 30: /*0x100ab411*/
v17 = v71; /*0x100ab573*/
LOWORD(v7) = (v64 & 0x7F) << 7; /*0x100ab580*/
*(_WORD *)(32 * v71 + v4 + 5518) = v7; /*0x100ab586*/
goto LABEL_31; /*0x100ab58e*/
case 31: /*0x100ab411*/
v17 = v71; /*0x100ab590*/
v18 = (_WORD *)(32 * v71 + v4 + 5518); /*0x100ab59a*/
LOWORD(v7) = *v18 & 0x3F80 | v64 & 0x7F; /*0x100ab5b6*/
*v18 = v7; /*0x100ab5b8*/
LABEL_31:
a1[4] = 0; /*0x100ab5bb*/
a1[1] = 14; /*0x100ab5c3*/
a1[2] = v17; /*0x100ab5ca*/
a1[3] = (unsigned __int16)v7; /*0x100ab5cd*/
break; /*0x100ab5d5*/
case 32: /*0x100ab411*/
LOBYTE(v7) = v64; /*0x100ab435*/
*(_BYTE *)(32 * v71 + v4 + 5489) = v64; /*0x100ab43c*/
goto LABEL_70; /*0x100ab443*/
case 47: /*0x100ab411*/
*(_BYTE *)(32 * v71 + v4 + 5510) = v64; /*0x100ab5e4*/
a1[2] = v71; /*0x100ab5eb*/
a1[4] = 0; /*0x100ab5f2*/
a1[1] = 15; /*0x100ab5f6*/
a1[3] = v64; /*0x100ab5fd*/
LOBYTE(v7) = v64; /*0x100ab5ef*/
break; /*0x100ab605*/
case 64: /*0x100ab411*/
v7 = v64 > 0x3Fu; /*0x100ab518*/
a1[4] = 0; /*0x100ab51b*/
a1[1] = 7; /*0x100ab51f*/
a1[2] = v71; /*0x100ab526*/
a1[3] = v7; /*0x100ab529*/
break; /*0x100ab531*/
case 71: /*0x100ab411*/
a1[4] = 0; /*0x100ab6a1*/
a1[1] = 8; /*0x100ab6a5*/
a1[2] = v71; /*0x100ab6ac*/
a1[3] = v64; /*0x100ab6af*/
break; /*0x100ab6b7*/
case 74: /*0x100ab411*/
a1[4] = 0; /*0x100ab6c3*/
a1[1] = 9; /*0x100ab6c7*/
a1[2] = v71; /*0x100ab6ce*/
a1[3] = v64; /*0x100ab6d1*/
LOBYTE(v7) = v71; /*0x100ab6b8*/
break; /*0x100ab6d9*/
case 79: /*0x100ab411*/
if ( v71 == *(_BYTE *)(v4 + 4182) ) /*0x100ab6e9*/
{
v19 = *(unsigned int **)(v4 + 4); /*0x100ab6eb*/
if ( v19 != nullptr ) /*0x100ab6f0*/
{
*(_DWORD *)(v4 + 4) = v19[8]; /*0x100ab6f5*/
*v19 = *a1; /*0x100ab6fd*/
v19[7] = 7; /*0x100ab6ff*/
v19[1] = 47; /*0x100ab702*/
v19[2] = 0; /*0x100ab709*/
v19[3] = 127; /*0x100ab70c*/
v19[4] = 0; /*0x100ab713*/
sub_1003F550(result: (_DWORD *)v4, a2: v19); /*0x100ab716*/
}
}
v20 = *(unsigned int **)(v4 + 4); /*0x100ab71b*/
if ( v20 != nullptr ) /*0x100ab720*/
{
*(_DWORD *)(v4 + 4) = v20[8]; /*0x100ab725*/
v21 = *a1; /*0x100ab728*/
v20[7] = 7; /*0x100ab72d*/
v20[3] = 0; /*0x100ab735*/
v20[4] = 0; /*0x100ab738*/
*v20 = v21; /*0x100ab73d*/
v20[1] = 16; /*0x100ab73f*/
v20[2] = v71; /*0x100ab746*/
sub_1003F550(result: (_DWORD *)v4, a2: v20); /*0x100ab749*/
sub_100A86A0(a1: v4, a2: v71, a3: *a1); /*0x100ab753*/
}
if ( v64 != 0 && (v64 <= 1u || v64 > 5u) ) /*0x100ab76a*/
{
v7 = v71; /*0x100ab76c*/
v22 = (unsigned __int8 *)(32 * v71 + v4 + 5516); /*0x100ab776*/
*v22 = 0; /*0x100ab77d*/
}
else
{
v7 = v71; /*0x100ab782*/
v22 = (unsigned __int8 *)(32 * v71 + v4 + 5516); /*0x100ab78c*/
*v22 = v64; /*0x100ab793*/
}
v23 = *v22; /*0x100ab795*/
a1[4] = 0; /*0x100ab799*/
a1[1] = 50; /*0x100ab79d*/
a1[2] = v7; /*0x100ab7a4*/
a1[3] = v23; /*0x100ab7a7*/
break; /*0x100ab7af*/
case 90: /*0x100ab411*/
*(_BYTE *)(32 * v71 + v4 + 5513) = v64; /*0x100ab614*/
a1[2] = v71; /*0x100ab61b*/
a1[4] = 0; /*0x100ab622*/
a1[1] = 10; /*0x100ab626*/
a1[3] = v64; /*0x100ab62d*/
LOBYTE(v7) = v64; /*0x100ab61f*/
break; /*0x100ab635*/
case 91: /*0x100ab411*/
*(_BYTE *)(32 * v71 + v4 + 5514) = v64; /*0x100ab644*/
a1[2] = v71; /*0x100ab64b*/
a1[4] = 0; /*0x100ab652*/
a1[1] = 11; /*0x100ab656*/
a1[3] = v64; /*0x100ab65d*/
LOBYTE(v7) = v64; /*0x100ab64f*/
break; /*0x100ab665*/
case 93: /*0x100ab411*/
*(_BYTE *)(32 * v71 + v4 + 5515) = v64; /*0x100ab674*/
a1[2] = v71; /*0x100ab67b*/
a1[4] = 0; /*0x100ab682*/
a1[1] = 12; /*0x100ab686*/
a1[3] = v64; /*0x100ab68d*/
LOBYTE(v7) = v64; /*0x100ab67f*/
break; /*0x100ab695*/
case 120: /*0x100ab411*/
LOBYTE(v7) = v64; /*0x100ab7b0*/
if ( v64 != 0 ) /*0x100ab7b6*/
goto LABEL_70; /*0x100ab7b6*/
if ( v71 == *(_BYTE *)(v4 + 4182) ) /*0x100ab7c6*/
{
v24 = *(unsigned int **)(v4 + 4); /*0x100ab7c8*/
if ( v24 != nullptr ) /*0x100ab7cd*/
{
*(_DWORD *)(v4 + 4) = v24[8]; /*0x100ab7d2*/
*v24 = *a1; /*0x100ab7d8*/
v24[7] = 7; /*0x100ab7dc*/
v24[1] = 47; /*0x100ab7e3*/
v24[2] = 0; /*0x100ab7ea*/
v24[3] = 127; /*0x100ab7ed*/
v24[4] = 0; /*0x100ab7f4*/
sub_1003F550(result: (_DWORD *)v4, a2: v24); /*0x100ab7f7*/
}
}
v25 = *a1; /*0x100ab801*/
a1[1] = 16; /*0x100ab808*/
a1[2] = v71; /*0x100ab80f*/
a1[3] = 0; /*0x100ab812*/
a1[4] = 0; /*0x100ab815*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v71, a3: v25); /*0x100ab818*/
break; /*0x100ab824*/
case 121: /*0x100ab411*/
LOBYTE(v7) = v64; /*0x100ab825*/
if ( v64 != 0 ) /*0x100ab82b*/
goto LABEL_70; /*0x100ab82b*/
*(_BYTE *)(32 * v71 + v4 + 5504) = 100; /*0x100ab83b*/
a1[3] = 0; /*0x100ab844*/
a1[4] = 0; /*0x100ab847*/
a1[1] = 17; /*0x100ab84b*/
a1[2] = v71; /*0x100ab852*/
LOBYTE(v7) = v71; /*0x100ab831*/
break; /*0x100ab85a*/
case 123: /*0x100ab411*/
LOBYTE(v7) = v64; /*0x100ab85b*/
if ( v64 != 0 ) /*0x100ab861*/
goto LABEL_70; /*0x100ab861*/
v26 = *a1; /*0x100ab86c*/
a1[1] = 18; /*0x100ab873*/
a1[2] = v71; /*0x100ab87a*/
a1[3] = 0; /*0x100ab87d*/
a1[4] = 0; /*0x100ab880*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v71, a3: v26); /*0x100ab883*/
break; /*0x100ab88f*/
case 126: /*0x100ab411*/
LOBYTE(v7) = v64; /*0x100ab890*/
if ( v64 != 1 ) /*0x100ab89b*/
goto LABEL_70; /*0x100ab89b*/
v7 = *(_DWORD *)(v4 + 4176); /*0x100ab8a6*/
if ( (v7 & (1 << v71)) != 0 ) /*0x100ab8b0*/
goto LABEL_70; /*0x100ab8b0*/
v7 |= 1 << v71; /*0x100ab8b6*/
*(_DWORD *)(v4 + 4176) = v7; /*0x100ab8b8*/
a1[3] = 0; /*0x100ab8bf*/
a1[4] = 0; /*0x100ab8c2*/
a1[1] = 19; /*0x100ab8c6*/
a1[2] = v71; /*0x100ab8cd*/
break; /*0x100ab8d5*/
default:
goto LABEL_70;
}
return v7; /*0x100ab8d5*/
case 0x40: /*0x100ab317*/
case 0xC0: /*0x100ab317*/
*(_BYTE *)(32 * v71 + v4 + 5491) = sub_10178120(a1: v1) & 0x7F; /*0x100ab8ee*/
LOBYTE(v7) = sub_1010FB80(a1); /*0x100ab8f5*/
return v7; /*0x100ab901*/
case 0x50: /*0x100ab317*/
case 0xD0: /*0x100ab317*/
LOBYTE(v7) = sub_10178120(a1: v1) & 0x7F; /*0x100ab907*/
if ( (unsigned __int8)v7 <= 0x3Fu && v71 == *(_BYTE *)(v4 + 4182) ) /*0x100ab91b*/
{
v27 = *(unsigned int **)(v4 + 4); /*0x100ab91d*/
if ( v27 != nullptr ) /*0x100ab922*/
{
*(_DWORD *)(v4 + 4) = v27[8]; /*0x100ab927*/
v28 = *a1; /*0x100ab92a*/
v27[3] = (unsigned __int8)v7; /*0x100ab930*/
*v27 = v28; /*0x100ab935*/
v27[7] = 7; /*0x100ab937*/
v27[1] = 47; /*0x100ab93e*/
v27[2] = 0; /*0x100ab945*/
v27[4] = 0; /*0x100ab948*/
LOBYTE(v7) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v27); /*0x100ab94b*/
}
}
goto LABEL_70; /*0x100ab950*/
case 0x60: /*0x100ab317*/
case 0xE0: /*0x100ab317*/
sub_10178120(a1: v1); /*0x100ab952*/
v30 = sub_10178120(a1: v29); /*0x100ab957*/
a1[4] = 0; /*0x100ab962*/
v7 = (v30 & 0x7F) << 7; /*0x100ab968*/
a1[1] = 21; /*0x100ab96c*/
a1[2] = v71; /*0x100ab973*/
a1[3] = v7; /*0x100ab976*/
return v7; /*0x100ab97e*/
case 0xF0: /*0x100ab317*/
if ( (_BYTE)v7 == 15 ) /*0x100ab981*/
{
LOBYTE(v7) = sub_10178120(a1: v1) & 0x7F; /*0x100ab988*/
if ( (_BYTE)v7 == 47 ) /*0x100ab98c*/
LABEL_69:
v1[253] = v1[252]; /*0x100ab98e*/
goto LABEL_70; /*0x100ab994*/
}
v31 = sub_10178150(a1: v1); /*0x100ab9b7*/
v77 = sub_10178120(a1: v32); /*0x100ab9be*/
v65 = sub_10178120(a1: v33); /*0x100ab9c7*/
v72 = sub_10178120(a1: v34); /*0x100ab9d0*/
LOBYTE(v7) = sub_10178120(a1: v35); /*0x100ab9d4*/
if ( v77 != 67 || v65 != 121 || v72 != 8 || (_BYTE)v7 != 127 ) /*0x100ab9fc*/
{
if ( v31 > 4 ) /*0x100abd20*/
{
v61 = v31 - 4; /*0x100abd26*/
do /*0x100abd36*/
{
LOBYTE(v7) = sub_10178120(a1: v36); /*0x100abd30*/
--v61; /*0x100abd35*/
}
while ( v61 != 0 ); /*0x100abd36*/
}
LABEL_70:
a1[2] = 0; /*0x100ab99a*/
LABEL_71:
a1[1] = 27; /*0x100ab99d*/
a1[3] = 0; /*0x100ab9a4*/
a1[4] = 0; /*0x100ab9a7*/
return v7; /*0x100ab9a7*/
}
v38 = (sub_10178120(a1: v36) & 0x7F) - 11; /*0x100aba16*/
LOBYTE(v7) = byte_100ABF50[v38]; /*0x100aba16*/
switch ( v38 ) /*0x100aba1d*/
{
case 0: /*0x100aba1d*/
v39 = sub_10178120(a1: v37) & 0x7F; /*0x100aba2b*/
v73 = sub_10178120(a1: v40) & 0x7F; /*0x100aba35*/
LOBYTE(v7) = sub_10178120(a1: v41) & 0x7F; /*0x100aba3e*/
v78 = v7; /*0x100aba43*/
if ( v31 > 8 ) /*0x100aba47*/
{
v43 = v31 - 8; /*0x100aba49*/
do /*0x100aba56*/
{
sub_10178120(a1: v42); /*0x100aba50*/
--v43; /*0x100aba55*/
}
while ( v43 != 0 ); /*0x100aba56*/
LOBYTE(v7) = v78; /*0x100aba58*/
}
if ( v39 == 0 || v39 > 0x20u ) /*0x100aba68*/
goto LABEL_70; /*0x100aba68*/
v44 = v39 - 1; /*0x100aba73*/
a1[2] = 0; /*0x100aba77*/
switch ( v73 ) /*0x100aba7a*/
{
case 0: /*0x100aba7a*/
a1[1] = 35; /*0x100abac6*/
a1[3] = v44; /*0x100abacd*/
a1[4] = (unsigned __int8)v7; /*0x100abad0*/
break;
case 1: /*0x100aba7a*/
a1[1] = 35; /*0x100abaa7*/
a1[3] = v44; /*0x100abaae*/
a1[4] = 255; /*0x100abab1*/
break;
case 2: /*0x100aba7a*/
a1[1] = 35; /*0x100aba8b*/
a1[3] = v44; /*0x100aba92*/
a1[4] = 128; /*0x100aba95*/
break;
default:
goto LABEL_71; /*0x100aba80*/
}
return v7; /*0x100abaa1*/
case 1: /*0x100aba1d*/
case 2: /*0x100aba1d*/
case 3: /*0x100aba1d*/
case 4: /*0x100aba1d*/
case 6: /*0x100aba1d*/
case 7: /*0x100aba1d*/
case 8: /*0x100aba1d*/
case 9: /*0x100aba1d*/
case 10: /*0x100aba1d*/
case 11: /*0x100aba1d*/
case 12: /*0x100aba1d*/
case 13: /*0x100aba1d*/
case 14: /*0x100aba1d*/
case 15: /*0x100aba1d*/
case 16: /*0x100aba1d*/
case 17: /*0x100aba1d*/
case 18: /*0x100aba1d*/
case 19: /*0x100aba1d*/
case 20: /*0x100aba1d*/
case 22: /*0x100aba1d*/
case 23: /*0x100aba1d*/
case 24: /*0x100aba1d*/
case 25: /*0x100aba1d*/
case 26: /*0x100aba1d*/
case 27: /*0x100aba1d*/
case 28: /*0x100aba1d*/
case 29: /*0x100aba1d*/
case 33: /*0x100aba1d*/
goto LABEL_125;
case 5: /*0x100aba1d*/
LOBYTE(v7) = sub_10178120(a1: v37); /*0x100abad9*/
v46 = v7 & 0x7F; /*0x100abae0*/
if ( v31 > 6 ) /*0x100abae6*/
{
v47 = v31 - 6; /*0x100abae8*/
do /*0x100abaf6*/
{
LOBYTE(v7) = sub_10178120(a1: v45); /*0x100abaf0*/
--v47; /*0x100abaf5*/
}
while ( v47 != 0 ); /*0x100abaf6*/
}
a1[4] = 0; /*0x100abafb*/
a1[2] = 0; /*0x100abafe*/
if ( v46 > 0xFu ) /*0x100abb01*/
{
a1[3] = 0; /*0x100abb19*/
a1[1] = 27; /*0x100abb1d*/
}
else
{
a1[1] = 37; /*0x100abb08*/
a1[3] = v46; /*0x100abb0f*/
LOBYTE(v7) = v46; /*0x100abb03*/
}
return v7; /*0x100abb17*/
case 21: /*0x100aba1d*/
v66 = sub_10178120(a1: v37) & 0x7F; /*0x100abb34*/
if ( v31 > 6 ) /*0x100abb38*/
{
v49 = v31 - 6; /*0x100abb3a*/
do /*0x100abb46*/
{
sub_10178120(a1: v48); /*0x100abb40*/
--v49; /*0x100abb45*/
}
while ( v49 != 0 ); /*0x100abb46*/
}
*(_BYTE *)(v4 + 49) = v66; /*0x100abb4c*/
a1[2] = 0; /*0x100abb53*/
a1[4] = 0; /*0x100abb56*/
a1[1] = 22; /*0x100abb5a*/
a1[3] = v66; /*0x100abb61*/
LOBYTE(v7) = v66; /*0x100abb48*/
return v7; /*0x100abb69*/
case 30: /*0x100aba1d*/
*(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 4148) + 52) = *(_DWORD *)(v37 + 3064); /*0x100abb76*/
v67 = sub_10178120(a1: v37); /*0x100abb82*/
if ( v31 > 6 ) /*0x100abb86*/
{
v51 = v31 - 6; /*0x100abb88*/
do /*0x100abb96*/
{
sub_10178120(a1: v50); /*0x100abb90*/
--v51; /*0x100abb95*/
}
while ( v51 != 0 ); /*0x100abb96*/
}
v52 = *(_DWORD *)(v4 + 4148); /*0x100abb98*/
a1[1] = 48; /*0x100abba3*/
a1[2] = 0; /*0x100abbaa*/
a1[3] = v67; /*0x100abbad*/
a1[4] = v52; /*0x100abbb0*/
v7 = *(_DWORD *)(v4 + 4148); /*0x100abbb3*/
if ( v7 >= 0x3FF ) /*0x100abbbe*/
*(_DWORD *)(v4 + 4148) = 0; /*0x100abbd0*/
else
*(_DWORD *)(v4 + 4148) = ++v7; /*0x100abbc4*/
return v7; /*0x100abbce*/
case 31: /*0x100aba1d*/
v68 = sub_10178120(a1: v37); /*0x100abbe2*/
*(_WORD *)(v4 + 4168) = (v68 << 7) | sub_10178120(a1: v53) & 0x7F; /*0x100abbff*/
if ( v31 > 7 ) /*0x100abc06*/
{
v55 = v31 - 7; /*0x100abc08*/
do /*0x100abc16*/
{
sub_10178120(a1: v54); /*0x100abc10*/
--v55; /*0x100abc15*/
}
while ( v55 != 0 ); /*0x100abc16*/
}
v7 = *(unsigned __int16 *)(v4 + 4168); /*0x100abc18*/
a1[2] = 0; /*0x100abc20*/
a1[4] = 0; /*0x100abc23*/
a1[1] = 24; /*0x100abc27*/
a1[3] = v7; /*0x100abc2e*/
return v7; /*0x100abc36*/
case 32: /*0x100aba1d*/
LOBYTE(v7) = sub_10178120(a1: v37); /*0x100abc37*/
v69 = v7; /*0x100abc3f*/
*(_BYTE *)(v4 + 4170) = v7; /*0x100abc43*/
if ( v31 > 6 ) /*0x100abc49*/
{
v57 = v31 - 6; /*0x100abc4b*/
do /*0x100abc56*/
{
LOBYTE(v7) = sub_10178120(a1: v56); /*0x100abc50*/
--v57; /*0x100abc55*/
}
while ( v57 != 0 ); /*0x100abc56*/
}
a1[2] = 0; /*0x100abc5e*/
a1[4] = 0; /*0x100abc61*/
a1[1] = 23; /*0x100abc65*/
a1[3] = v69; /*0x100abc6c*/
return v7; /*0x100abc74*/
case 34: /*0x100aba1d*/
v70 = sub_10178120(a1: v37); /*0x100abc7d*/
if ( v31 > 6 ) /*0x100abc81*/
{
v59 = v31 - 6; /*0x100abc83*/
do /*0x100abc8c*/
{
sub_10178120(a1: v58); /*0x100abc86*/
--v59; /*0x100abc8b*/
}
while ( v59 != 0 ); /*0x100abc8c*/
}
LOBYTE(v7) = v70; /*0x100abc8e*/
if ( v70 > 0x1Fu ) /*0x100abc94*/
{
if ( v70 >= 0x40u && v70 <= 0x5Fu ) /*0x100abccd*/
{
if ( *(_DWORD *)(v4 + 4232) == 0 ) /*0x100abcd9*/
goto LABEL_70; /*0x100abcd9*/
*(_BYTE *)(v4 + 4173) = v70; /*0x100abcdf*/
a1[2] = 0; /*0x100abce9*/
a1[1] = 49; /*0x100abced*/
a1[3] = 1; /*0x100abcf4*/
a1[4] = v70; /*0x100abcfb*/
LOBYTE(v7) = v70; /*0x100abce6*/
}
}
else
{
if ( *(_DWORD *)(v4 + 4220) == 0 ) /*0x100abc9c*/
goto LABEL_70; /*0x100abc9c*/
*(_BYTE *)(v4 + 4172) = v70; /*0x100abca2*/
a1[2] = 0; /*0x100abcac*/
a1[3] = 0; /*0x100abcaf*/
a1[1] = 49; /*0x100abcb3*/
a1[4] = v70; /*0x100abcba*/
}
break; /*0x100abcc2*/
default:
LOBYTE(v7) = v38; /*0xf1c00014*/
LABEL_125:
if ( v31 > 5 ) /*0x100abd07*/
{
v60 = v31 - 5; /*0x100abd0d*/
do /*0x100abd16*/
{
LOBYTE(v7) = sub_10178120(a1: v37); /*0x100abd10*/
--v60; /*0x100abd15*/
}
while ( v60 != 0 ); /*0x100abd16*/
}
goto LABEL_70; /*0x100abd16*/
}
return v7; /*0x100ab367*/
default:
goto LABEL_69;
}
}
