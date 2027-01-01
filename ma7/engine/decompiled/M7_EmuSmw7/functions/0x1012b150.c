// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012B150
// address: 0x1012b150
// end: 0x1012b6eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012B150(unsigned __int8 *a1, int a2)
{
unsigned __int8 v2; // al
int v3; // ecx
int v4; // eax
int v5; // eax
int v6; // ebp
int v7; // ebx
char *v8; // edi
unsigned int v9; // ecx
unsigned __int64 v10; // rax
bool v11; // zf
int v12; // ecx
bool v13; // cc
int v14; // eax
int v15; // eax
unsigned __int8 *v16; // esi
int v17; // edx
char v18; // bl
char *v19; // ebp
unsigned int v20; // ebx
__int16 *v21; // edi
unsigned int v22; // edx
int v23; // ecx
bool v24; // cc
int v25; // eax
unsigned int v26; // ecx
int v27; // ebx
unsigned __int8 *v28; // edi
unsigned int v29; // eax
unsigned __int8 v30; // dl
int v31; // esi
_BYTE *v32; // ecx
int v33; // ebp
int v34; // esi
char *v35; // ebx
unsigned __int8 *v36; // edi
int v37; // eax
unsigned int v38; // ecx
unsigned int v39; // eax
bool v40; // zf
int v41; // ecx
bool v42; // cc
int v43; // eax
int v44; // ecx
int v45; // eax
unsigned int v47; // [esp+8h] [ebp-20h]
unsigned int v48; // [esp+8h] [ebp-20h]
unsigned int v49; // [esp+8h] [ebp-20h]
unsigned int v50; // [esp+Ch] [ebp-1Ch]
int v51; // [esp+10h] [ebp-18h]
_BYTE *v52; // [esp+10h] [ebp-18h]
int v53; // [esp+14h] [ebp-14h]
int v54; // [esp+14h] [ebp-14h]
unsigned __int8 *v55; // [esp+18h] [ebp-10h]
int v56; // [esp+18h] [ebp-10h]
int v57; // [esp+1Ch] [ebp-Ch]
unsigned int v58; // [esp+1Ch] [ebp-Ch]
char *v59; // [esp+20h] [ebp-8h]
unsigned int v60; // [esp+20h] [ebp-8h]
int v61; // [esp+24h] [ebp-4h]
int v62; // [esp+24h] [ebp-4h]

v50 = 0; /*0x1012b15f*/
if ( *a1 == 0 ) /*0x1012b163*/
return 0; /*0x1012b163*/
v2 = byte_1077C988; /*0x1012b169*/
v3 = a1[2]; /*0x1012b170*/
if ( (unsigned __int8)byte_1077C988 >= 6u ) /*0x1012b174*/
{
v2 = 4; /*0x1012b176*/
byte_1077C988 = 4; /*0x1012b178*/
}
if ( byte_1077D4A6 == 1 ) /*0x1012b18b*/
{
v4 = word_104D3EC4[3 * v2]; /*0x1012b190*/
}
else if ( byte_1077D4A6 == byte_1077D484 ) /*0x1012b1a0*/
{
v4 = word_104D3EC8[3 * v2]; /*0x1012b1a5*/
}
else
{
v4 = word_104D3EC6[3 * v2]; /*0x1012b1b2*/
}
v51 = v4; /*0x1012b1bc*/
if ( v3 != 0 && (v3 != 1 || a1[4] != 0) ) /*0x1012b1d0*/
{
v5 = dword_1077D4A0 + v4; /*0x1012b1dc*/
if ( v5 < -8192 ) /*0x1012b1e3*/
{
v13 = v5 <= 0x1FFF; /*0x1012b1ee*/
LOWORD(v5) = -8192; /*0x1012b1f3*/
if ( v13 ) /*0x1012b1f8*/
{
LABEL_17:
*(_BYTE *)(a2 + 16) = 0; /*0x1012b1ff*/
*(_WORD *)(a2 + 18) = v5; /*0x1012b20e*/
v47 = 1; /*0x1012b212*/
v55 = a1 + 4; /*0x1012b21f*/
v61 = v3; /*0x1012b223*/
while ( 1 ) /*0x1012b23e*/
{
v6 = 127 * *((_DWORD *)v55 + 1); /*0x1012b23e*/
v7 = (unsigned __int8)byte_104D3D00[18 * *v55]; /*0x1012b244*/
v59 = &byte_104D3D00[18 * *v55]; /*0x1012b255*/
v53 = v55[8]; /*0x1012b259*/
if ( *v59 == 0 ) /*0x1012b25d*/
goto LABEL_50; /*0x1012b25d*/
v8 = &byte_104D3D00[18 * *v55 + 4]; /*0x1012b265*/
v57 = (unsigned __int8)byte_104D3D00[18 * *v55]; /*0x1012b268*/
do /*0x1012b318*/
{
v9 = *a1; /*0x1012b278*/
LODWORD(v10) = v6 + (unsigned __int8)*(v8 - 2); /*0x1012b27b*/
v11 = v9 == 1; /*0x1012b27d*/
if ( v9 > 1 ) /*0x1012b280*/
{
if ( v9 <= 0x80 ) /*0x1012b288*/
{
HIDWORD(v10) = (unsigned int)(v10 * dword_104D3F2C[v9]) >> 15; /*0x1012b294*/
goto LABEL_28; /*0x1012b297*/
}
v11 = v9 == 1; /*0x1012b299*/
}
if ( !v11 ) /*0x1012b29c*/
{
HIDWORD(v10) = 0; /*0x1012b29e*/
if ( v9 <= 0x80 ) /*0x1012b2a6*/
goto LABEL_30; /*0x1012b2a6*/
LODWORD(v10) = v10 / *a1; /*0x1012b2a8*/
}
HIDWORD(v10) = v10; /*0x1012b2aa*/
LABEL_28:
if ( HIDWORD(v10) > 0x7F ) /*0x1012b2af*/
HIDWORD(v10) = 127; /*0x1012b2b1*/
LABEL_30:
v12 = v51 + v53 * *(__int16 *)v8; /*0x1012b2b6*/
v13 = v12 <= 69300; /*0x1012b2ca*/
if ( v12 < -69300 ) /*0x1012b2c8*/
v12 = -69300; /*0x1012b2d8*/
if ( !v13 ) /*0x1012b2dd*/
v12 = 69300; /*0x1012b2df*/
if ( sub_1012B0D0(a1: v47, a2: SHIDWORD(v10), a3: v12, a4: a2) == 0 ) /*0x1012b2f3*/
++v47; /*0x1012b2f5*/
if ( *v55 == 0 ) /*0x1012b300*/
dword_1077D4A0 = 0; /*0x1012b302*/
v8 += 4; /*0x1012b310*/
--v57; /*0x1012b314*/
}
while ( v57 != 0 ); /*0x1012b318*/
if ( v7 != 0 ) /*0x1012b320*/
{
v14 = v53 * *(__int16 *)&v59[4 * v7]; /*0x1012b32a*/
if ( v14 < -69300 ) /*0x1012b334*/
{
v13 = v14 <= 69300; /*0x1012b33f*/
v14 = -69300; /*0x1012b344*/
if ( !v13 ) /*0x1012b349*/
goto LABEL_44; /*0x1012b349*/
}
else
{
if ( v14 <= 69300 ) /*0x1012b33b*/
goto LABEL_45; /*0x1012b33b*/
LABEL_44:
v14 = 69300; /*0x1012b34b*/
}
LABEL_45:
v15 = dword_1077D4A0 + v14; /*0x1012b350*/
if ( v15 < -69300 ) /*0x1012b35d*/
{
dword_1077D4A0 = -69300; /*0x1012b372*/
}
else if ( v15 > 69300 ) /*0x1012b364*/
{
dword_1077D4A0 = 69300; /*0x1012b37e*/
}
else
{
dword_1077D4A0 = v15; /*0x1012b366*/
}
}
LABEL_50:
v11 = v61 == 1; /*0x1012b388*/
v55 += 12; /*0x1012b394*/
--v61; /*0x1012b398*/
if ( v11 ) /*0x1012b39c*/
{
v16 = a1; /*0x1012b3a9*/
v17 = a2; /*0x1012b3ad*/
v18 = v47; /*0x1012b3b1*/
if ( v47 < 0x7F && *(_BYTE *)(a2 + 4 * v47 + 12) != 127 ) /*0x1012b3ba*/
{
sub_1012B0D0(a1: v47, a2: 127, a3: v51, a4: a2); /*0x1012b3cb*/
v17 = a2; /*0x1012b3d0*/
v16 = a1; /*0x1012b3d2*/
v18 = v47 + 1; /*0x1012b3d6*/
}
*(_BYTE *)(v17 + 15) = v18; /*0x1012b3d7*/
goto LABEL_71; /*0x1012b3da*/
}
}
}
}
else if ( v5 <= 0x1FFF ) /*0x1012b1ea*/
{
goto LABEL_17; /*0x1012b1ea*/
}
LOWORD(v5) = 0x1FFF; /*0x1012b1fa*/
goto LABEL_17; /*0x1012b1fa*/
}
if ( a1[4] == 0 ) /*0x1012b3e4*/
dword_1077D4A0 = 0; /*0x1012b3e6*/
if ( a1[1] > 0xCu ) /*0x1012b3f0*/
a1[1] = 0; /*0x1012b3f2*/
v19 = &byte_104D3D80[18 * a1[1]]; /*0x1012b404*/
v20 = 0; /*0x1012b40b*/
v48 = 0; /*0x1012b40f*/
if ( *v19 != 0 ) /*0x1012b413*/
{
v21 = (__int16 *)(v19 + 4); /*0x1012b415*/
do /*0x1012b476*/
{
v22 = *((unsigned __int8 *)v21 - 2); /*0x1012b420*/
if ( v22 > 0x7F ) /*0x1012b427*/
v22 = 127; /*0x1012b429*/
v23 = v51 + *v21; /*0x1012b431*/
v24 = v23 <= 69300; /*0x1012b43d*/
if ( v23 < -69300 ) /*0x1012b43b*/
v23 = -69300; /*0x1012b44b*/
if ( !v24 ) /*0x1012b450*/
v23 = 69300; /*0x1012b452*/
if ( sub_1012B0D0(a1: v48, a2: v22, a3: v23, a4: a2) == 0 ) /*0x1012b466*/
++v48; /*0x1012b468*/
++v20; /*0x1012b470*/
v21 += 2; /*0x1012b471*/
}
while ( v20 < (unsigned __int8)*v19 ); /*0x1012b476*/
}
v16 = a1; /*0x1012b480*/
*(_BYTE *)(a2 + 15) = v48; /*0x1012b484*/
v17 = a2; /*0x1012b487*/
LABEL_71:
v25 = word_1077D4A4 + 96; /*0x1012b489*/
v26 = v16[1540]; /*0x1012b493*/
v58 = v26; /*0x1012b49a*/
if ( v25 < 0 ) /*0x1012b49e*/
{
if ( v25 <= 127 ) /*0x1012b4f4*/
{
LOWORD(v25) = 0; /*0x1012b4f6*/
goto LABEL_74; /*0x1012b4f8*/
}
}
else if ( v25 <= 127 ) /*0x1012b4a3*/
{
LABEL_74:
v27 = 1; /*0x1012b4aa*/
*(_BYTE *)(v17 + 530) = 0; /*0x1012b4b1*/
*(_WORD *)(v17 + 532) = v25; /*0x1012b4b8*/
v49 = 1; /*0x1012b4bf*/
if ( v26 == 0 ) /*0x1012b4c3*/
{
LABEL_125:
if ( *(_BYTE *)(v17 + 4 * v27 + 526) != 127 ) /*0x1012b6a9*/
{
v45 = word_1077D4A4 + 96; /*0x1012b6b2*/
if ( v45 < 0 ) /*0x1012b6b5*/
{
LOWORD(v45) = 0; /*0x1012b6e7*/
}
else if ( v45 > 127 ) /*0x1012b6ba*/
{
LOWORD(v45) = 127; /*0x1012b6bc*/
}
*(_BYTE *)(v17 + 4 * v27 + 530) = 127; /*0x1012b6c1*/
*(_WORD *)(v17 + 4 * v27 + 532) = v45; /*0x1012b6c9*/
LOBYTE(v27) = v27 + 1; /*0x1012b6d1*/
}
goto LABEL_130; /*0x1012b6d1*/
}
v56 = 1; /*0x1012b4cf*/
v52 = v16 + 1544; /*0x1012b4d3*/
v60 = v26; /*0x1012b4d7*/
v28 = v16 + 1544; /*0x1012b4db*/
v29 = 1; /*0x1012b4dd*/
do /*0x1012b68e*/
{
v30 = *v28; /*0x1012b4e0*/
if ( *v28 == 3 ) /*0x1012b4e5*/
{
v31 = 1; /*0x1012b4fe*/
if ( v50 > 1 ) /*0x1012b505*/
{
--v50; /*0x1012b50a*/
goto LABEL_123; /*0x1012b50e*/
}
v50 = 1; /*0x1012b519*/
if ( v29 < v58 ) /*0x1012b51d*/
{
v32 = v28 + 12; /*0x1012b51f*/
do /*0x1012b52e*/
{
if ( *v32 != 3 ) /*0x1012b525*/
break; /*0x1012b525*/
++v31; /*0x1012b527*/
++v29; /*0x1012b528*/
v32 += 12; /*0x1012b529*/
}
while ( v29 < v58 ); /*0x1012b52e*/
v50 = v31; /*0x1012b530*/
}
}
else
{
v50 = 0; /*0x1012b4e7*/
}
v33 = 127 * *((_DWORD *)v28 + 1); /*0x1012b53a*/
v34 = (unsigned __int8)byte_104D3E58[18 * v30]; /*0x1012b540*/
v35 = &byte_104D3E58[18 * v30]; /*0x1012b54e*/
v54 = v28[8]; /*0x1012b555*/
if ( *v35 != 0 ) /*0x1012b559*/
{
v36 = (unsigned __int8 *)(v35 + 2); /*0x1012b55f*/
v62 = (unsigned __int8)byte_104D3E58[18 * v30]; /*0x1012b562*/
while ( 1 ) /*0x1012b56d*/
{
v37 = *v36; /*0x1012b56d*/
if ( *v52 == 3 ) /*0x1012b570*/
v37 *= v50; /*0x1012b572*/
v38 = *a1; /*0x1012b57b*/
v39 = v33 + v37; /*0x1012b57e*/
v40 = v38 == 1; /*0x1012b580*/
if ( v38 > 1 ) /*0x1012b583*/
{
if ( v38 <= 0x80 ) /*0x1012b58b*/
{
v39 = (v39 * dword_104D3F2C[v38]) >> 15; /*0x1012b59a*/
goto LABEL_94; /*0x1012b59a*/
}
v40 = v38 == 1; /*0x1012b5b9*/
}
if ( v40 ) /*0x1012b5bc*/
goto LABEL_94; /*0x1012b5bc*/
if ( v38 > 0x80 ) /*0x1012b5c4*/
{
v39 /= v38; /*0x1012b5c8*/
LABEL_94:
if ( v39 > 0x7F ) /*0x1012b59f*/
v39 = 127; /*0x1012b5a1*/
goto LABEL_96; /*0x1012b5a1*/
}
v39 = 0; /*0x1012b5cc*/
LABEL_96:
v41 = v54 * *((__int16 *)v36 + 1); /*0x1012b5a6*/
v42 = v41 <= 99; /*0x1012b5b4*/
if ( v41 < -99 ) /*0x1012b5b2*/
v41 = -99; /*0x1012b5d3*/
if ( !v42 ) /*0x1012b5d8*/
v41 = 99; /*0x1012b5da*/
if ( sub_1012B040(a1: v49, a2: v39, a3: a2, a4: v41) == 0 ) /*0x1012b5f4*/
++v49; /*0x1012b5f6*/
if ( *v52 == 0 ) /*0x1012b601*/
word_1077D4A4 = 0; /*0x1012b603*/
v36 += 4; /*0x1012b610*/
if ( --v62 == 0 ) /*0x1012b618*/
{
if ( v34 == 0 ) /*0x1012b620*/
break; /*0x1012b620*/
v43 = v54 * *(__int16 *)&v35[4 * v34]; /*0x1012b626*/
if ( v43 < -99 ) /*0x1012b62e*/
{
v13 = v43 <= 99; /*0x1012b637*/
v43 = -99; /*0x1012b63a*/
if ( v13 ) /*0x1012b63f*/
goto LABEL_117; /*0x1012b63f*/
}
else if ( v43 <= 99 ) /*0x1012b633*/
{
LABEL_117:
v44 = v43 + word_1077D4A4; /*0x1012b646*/
if ( v44 < -99 ) /*0x1012b652*/
{
v13 = v44 <= 99; /*0x1012b65b*/
LOWORD(v44) = -99; /*0x1012b65e*/
if ( v13 ) /*0x1012b663*/
goto LABEL_122; /*0x1012b663*/
}
else if ( v44 <= 99 ) /*0x1012b657*/
{
LABEL_122:
word_1077D4A4 = v44; /*0x1012b66a*/
break; /*0x1012b66a*/
}
LOWORD(v44) = 99; /*0x1012b665*/
goto LABEL_122; /*0x1012b665*/
}
v43 = 99; /*0x1012b641*/
goto LABEL_117; /*0x1012b641*/
}
}
}
LABEL_123:
v29 = v56 + 1; /*0x1012b671*/
v28 = v52 + 12; /*0x1012b67e*/
v11 = v60 == 1; /*0x1012b681*/
++v56; /*0x1012b682*/
v52 += 12; /*0x1012b686*/
--v60; /*0x1012b68a*/
}
while ( !v11 ); /*0x1012b68e*/
v27 = v49; /*0x1012b694*/
v17 = a2; /*0x1012b69b*/
if ( v49 < 0x7F ) /*0x1012b69f*/
goto LABEL_125; /*0x1012b69f*/
LABEL_130:
*(_BYTE *)(v17 + 528) = v27; /*0x1012b6d2*/
return 0; /*0x1012b6da*/
}
LOWORD(v25) = 127; /*0x1012b4a5*/
goto LABEL_74; /*0x1012b4a5*/
}
