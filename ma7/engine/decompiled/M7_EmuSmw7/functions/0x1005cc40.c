// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005CC40
// address: 0x1005cc40
// end: 0x1005d1db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005CC40(unsigned __int8 *a1, int a2)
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

v50 = 0; /*0x1005cc4f*/
if ( *a1 == 0 ) /*0x1005cc53*/
return 0; /*0x1005cc53*/
v2 = byte_1076C3D8; /*0x1005cc59*/
v3 = a1[2]; /*0x1005cc60*/
if ( (unsigned __int8)byte_1076C3D8 >= 6u ) /*0x1005cc64*/
{
v2 = 4; /*0x1005cc66*/
byte_1076C3D8 = 4; /*0x1005cc68*/
}
if ( byte_1076CEF6 == 1 ) /*0x1005cc7b*/
{
v4 = word_1033A734[3 * v2]; /*0x1005cc80*/
}
else if ( byte_1076CEF6 == byte_1076CED4 ) /*0x1005cc90*/
{
v4 = word_1033A738[3 * v2]; /*0x1005cc95*/
}
else
{
v4 = word_1033A736[3 * v2]; /*0x1005cca2*/
}
v51 = v4; /*0x1005ccac*/
if ( v3 != 0 && (v3 != 1 || a1[4] != 0) ) /*0x1005ccc0*/
{
v5 = dword_1076CEF0 + v4; /*0x1005cccc*/
if ( v5 < -8192 ) /*0x1005ccd3*/
{
v13 = v5 <= 0x1FFF; /*0x1005ccde*/
LOWORD(v5) = -8192; /*0x1005cce3*/
if ( v13 ) /*0x1005cce8*/
{
LABEL_17:
*(_BYTE *)(a2 + 16) = 0; /*0x1005ccef*/
*(_WORD *)(a2 + 18) = v5; /*0x1005ccfe*/
v47 = 1; /*0x1005cd02*/
v55 = a1 + 4; /*0x1005cd0f*/
v61 = v3; /*0x1005cd13*/
while ( 1 ) /*0x1005cd2e*/
{
v6 = 127 * *((_DWORD *)v55 + 1); /*0x1005cd2e*/
v7 = (unsigned __int8)byte_1033A570[18 * *v55]; /*0x1005cd34*/
v59 = &byte_1033A570[18 * *v55]; /*0x1005cd45*/
v53 = v55[8]; /*0x1005cd49*/
if ( *v59 == 0 ) /*0x1005cd4d*/
goto LABEL_50; /*0x1005cd4d*/
v8 = &byte_1033A570[18 * *v55 + 4]; /*0x1005cd55*/
v57 = (unsigned __int8)byte_1033A570[18 * *v55]; /*0x1005cd58*/
do /*0x1005ce08*/
{
v9 = *a1; /*0x1005cd68*/
LODWORD(v10) = v6 + (unsigned __int8)*(v8 - 2); /*0x1005cd6b*/
v11 = v9 == 1; /*0x1005cd6d*/
if ( v9 > 1 ) /*0x1005cd70*/
{
if ( v9 <= 0x80 ) /*0x1005cd78*/
{
HIDWORD(v10) = (unsigned int)(v10 * dword_1033A79C[v9]) >> 15; /*0x1005cd84*/
goto LABEL_28; /*0x1005cd87*/
}
v11 = v9 == 1; /*0x1005cd89*/
}
if ( !v11 ) /*0x1005cd8c*/
{
HIDWORD(v10) = 0; /*0x1005cd8e*/
if ( v9 <= 0x80 ) /*0x1005cd96*/
goto LABEL_30; /*0x1005cd96*/
LODWORD(v10) = v10 / *a1; /*0x1005cd98*/
}
HIDWORD(v10) = v10; /*0x1005cd9a*/
LABEL_28:
if ( HIDWORD(v10) > 0x7F ) /*0x1005cd9f*/
HIDWORD(v10) = 127; /*0x1005cda1*/
LABEL_30:
v12 = v51 + v53 * *(__int16 *)v8; /*0x1005cda6*/
v13 = v12 <= 69300; /*0x1005cdba*/
if ( v12 < -69300 ) /*0x1005cdb8*/
v12 = -69300; /*0x1005cdc8*/
if ( !v13 ) /*0x1005cdcd*/
v12 = 69300; /*0x1005cdcf*/
if ( sub_1005CBC0(a1: v47, a2: SHIDWORD(v10), a3: v12, a4: a2) == 0 ) /*0x1005cde3*/
++v47; /*0x1005cde5*/
if ( *v55 == 0 ) /*0x1005cdf0*/
dword_1076CEF0 = 0; /*0x1005cdf2*/
v8 += 4; /*0x1005ce00*/
--v57; /*0x1005ce04*/
}
while ( v57 != 0 ); /*0x1005ce08*/
if ( v7 != 0 ) /*0x1005ce10*/
{
v14 = v53 * *(__int16 *)&v59[4 * v7]; /*0x1005ce1a*/
if ( v14 < -69300 ) /*0x1005ce24*/
{
v13 = v14 <= 69300; /*0x1005ce2f*/
v14 = -69300; /*0x1005ce34*/
if ( !v13 ) /*0x1005ce39*/
goto LABEL_44; /*0x1005ce39*/
}
else
{
if ( v14 <= 69300 ) /*0x1005ce2b*/
goto LABEL_45; /*0x1005ce2b*/
LABEL_44:
v14 = 69300; /*0x1005ce3b*/
}
LABEL_45:
v15 = dword_1076CEF0 + v14; /*0x1005ce40*/
if ( v15 < -69300 ) /*0x1005ce4d*/
{
dword_1076CEF0 = -69300; /*0x1005ce62*/
}
else if ( v15 > 69300 ) /*0x1005ce54*/
{
dword_1076CEF0 = 69300; /*0x1005ce6e*/
}
else
{
dword_1076CEF0 = v15; /*0x1005ce56*/
}
}
LABEL_50:
v11 = v61 == 1; /*0x1005ce78*/
v55 += 12; /*0x1005ce84*/
--v61; /*0x1005ce88*/
if ( v11 ) /*0x1005ce8c*/
{
v16 = a1; /*0x1005ce99*/
v17 = a2; /*0x1005ce9d*/
v18 = v47; /*0x1005cea1*/
if ( v47 < 0x7F && *(_BYTE *)(a2 + 4 * v47 + 12) != 127 ) /*0x1005ceaa*/
{
sub_1005CBC0(a1: v47, a2: 127, a3: v51, a4: a2); /*0x1005cebb*/
v17 = a2; /*0x1005cec0*/
v16 = a1; /*0x1005cec2*/
v18 = v47 + 1; /*0x1005cec6*/
}
*(_BYTE *)(v17 + 15) = v18; /*0x1005cec7*/
goto LABEL_71; /*0x1005ceca*/
}
}
}
}
else if ( v5 <= 0x1FFF ) /*0x1005ccda*/
{
goto LABEL_17; /*0x1005ccda*/
}
LOWORD(v5) = 0x1FFF; /*0x1005ccea*/
goto LABEL_17; /*0x1005ccea*/
}
if ( a1[4] == 0 ) /*0x1005ced4*/
dword_1076CEF0 = 0; /*0x1005ced6*/
if ( a1[1] > 0xCu ) /*0x1005cee0*/
a1[1] = 0; /*0x1005cee2*/
v19 = &byte_1033A5F0[18 * a1[1]]; /*0x1005cef4*/
v20 = 0; /*0x1005cefb*/
v48 = 0; /*0x1005ceff*/
if ( *v19 != 0 ) /*0x1005cf03*/
{
v21 = (__int16 *)(v19 + 4); /*0x1005cf05*/
do /*0x1005cf66*/
{
v22 = *((unsigned __int8 *)v21 - 2); /*0x1005cf10*/
if ( v22 > 0x7F ) /*0x1005cf17*/
v22 = 127; /*0x1005cf19*/
v23 = v51 + *v21; /*0x1005cf21*/
v24 = v23 <= 69300; /*0x1005cf2d*/
if ( v23 < -69300 ) /*0x1005cf2b*/
v23 = -69300; /*0x1005cf3b*/
if ( !v24 ) /*0x1005cf40*/
v23 = 69300; /*0x1005cf42*/
if ( sub_1005CBC0(a1: v48, a2: v22, a3: v23, a4: a2) == 0 ) /*0x1005cf56*/
++v48; /*0x1005cf58*/
++v20; /*0x1005cf60*/
v21 += 2; /*0x1005cf61*/
}
while ( v20 < (unsigned __int8)*v19 ); /*0x1005cf66*/
}
v16 = a1; /*0x1005cf70*/
*(_BYTE *)(a2 + 15) = v48; /*0x1005cf74*/
v17 = a2; /*0x1005cf77*/
LABEL_71:
v25 = word_1076CEF4 + 96; /*0x1005cf79*/
v26 = v16[1540]; /*0x1005cf83*/
v58 = v26; /*0x1005cf8a*/
if ( v25 < 0 ) /*0x1005cf8e*/
{
if ( v25 <= 127 ) /*0x1005cfe4*/
{
LOWORD(v25) = 0; /*0x1005cfe6*/
goto LABEL_74; /*0x1005cfe8*/
}
}
else if ( v25 <= 127 ) /*0x1005cf93*/
{
LABEL_74:
v27 = 1; /*0x1005cf9a*/
*(_BYTE *)(v17 + 530) = 0; /*0x1005cfa1*/
*(_WORD *)(v17 + 532) = v25; /*0x1005cfa8*/
v49 = 1; /*0x1005cfaf*/
if ( v26 == 0 ) /*0x1005cfb3*/
{
LABEL_125:
if ( *(_BYTE *)(v17 + 4 * v27 + 526) != 127 ) /*0x1005d199*/
{
v45 = word_1076CEF4 + 96; /*0x1005d1a2*/
if ( v45 < 0 ) /*0x1005d1a5*/
{
LOWORD(v45) = 0; /*0x1005d1d7*/
}
else if ( v45 > 127 ) /*0x1005d1aa*/
{
LOWORD(v45) = 127; /*0x1005d1ac*/
}
*(_BYTE *)(v17 + 4 * v27 + 530) = 127; /*0x1005d1b1*/
*(_WORD *)(v17 + 4 * v27 + 532) = v45; /*0x1005d1b9*/
LOBYTE(v27) = v27 + 1; /*0x1005d1c1*/
}
goto LABEL_130; /*0x1005d1c1*/
}
v56 = 1; /*0x1005cfbf*/
v52 = v16 + 1544; /*0x1005cfc3*/
v60 = v26; /*0x1005cfc7*/
v28 = v16 + 1544; /*0x1005cfcb*/
v29 = 1; /*0x1005cfcd*/
do /*0x1005d17e*/
{
v30 = *v28; /*0x1005cfd0*/
if ( *v28 == 3 ) /*0x1005cfd5*/
{
v31 = 1; /*0x1005cfee*/
if ( v50 > 1 ) /*0x1005cff5*/
{
--v50; /*0x1005cffa*/
goto LABEL_123; /*0x1005cffe*/
}
v50 = 1; /*0x1005d009*/
if ( v29 < v58 ) /*0x1005d00d*/
{
v32 = v28 + 12; /*0x1005d00f*/
do /*0x1005d01e*/
{
if ( *v32 != 3 ) /*0x1005d015*/
break; /*0x1005d015*/
++v31; /*0x1005d017*/
++v29; /*0x1005d018*/
v32 += 12; /*0x1005d019*/
}
while ( v29 < v58 ); /*0x1005d01e*/
v50 = v31; /*0x1005d020*/
}
}
else
{
v50 = 0; /*0x1005cfd7*/
}
v33 = 127 * *((_DWORD *)v28 + 1); /*0x1005d02a*/
v34 = (unsigned __int8)byte_1033A6C8[18 * v30]; /*0x1005d030*/
v35 = &byte_1033A6C8[18 * v30]; /*0x1005d03e*/
v54 = v28[8]; /*0x1005d045*/
if ( *v35 != 0 ) /*0x1005d049*/
{
v36 = (unsigned __int8 *)(v35 + 2); /*0x1005d04f*/
v62 = (unsigned __int8)byte_1033A6C8[18 * v30]; /*0x1005d052*/
while ( 1 ) /*0x1005d05d*/
{
v37 = *v36; /*0x1005d05d*/
if ( *v52 == 3 ) /*0x1005d060*/
v37 *= v50; /*0x1005d062*/
v38 = *a1; /*0x1005d06b*/
v39 = v33 + v37; /*0x1005d06e*/
v40 = v38 == 1; /*0x1005d070*/
if ( v38 > 1 ) /*0x1005d073*/
{
if ( v38 <= 0x80 ) /*0x1005d07b*/
{
v39 = (v39 * dword_1033A79C[v38]) >> 15; /*0x1005d08a*/
goto LABEL_94; /*0x1005d08a*/
}
v40 = v38 == 1; /*0x1005d0a9*/
}
if ( v40 ) /*0x1005d0ac*/
goto LABEL_94; /*0x1005d0ac*/
if ( v38 > 0x80 ) /*0x1005d0b4*/
{
v39 /= v38; /*0x1005d0b8*/
LABEL_94:
if ( v39 > 0x7F ) /*0x1005d08f*/
v39 = 127; /*0x1005d091*/
goto LABEL_96; /*0x1005d091*/
}
v39 = 0; /*0x1005d0bc*/
LABEL_96:
v41 = v54 * *((__int16 *)v36 + 1); /*0x1005d096*/
v42 = v41 <= 99; /*0x1005d0a4*/
if ( v41 < -99 ) /*0x1005d0a2*/
v41 = -99; /*0x1005d0c3*/
if ( !v42 ) /*0x1005d0c8*/
v41 = 99; /*0x1005d0ca*/
if ( sub_1005CB30(a1: v49, a2: v39, a3: a2, a4: v41) == 0 ) /*0x1005d0e4*/
++v49; /*0x1005d0e6*/
if ( *v52 == 0 ) /*0x1005d0f1*/
word_1076CEF4 = 0; /*0x1005d0f3*/
v36 += 4; /*0x1005d100*/
if ( --v62 == 0 ) /*0x1005d108*/
{
if ( v34 == 0 ) /*0x1005d110*/
break; /*0x1005d110*/
v43 = v54 * *(__int16 *)&v35[4 * v34]; /*0x1005d116*/
if ( v43 < -99 ) /*0x1005d11e*/
{
v13 = v43 <= 99; /*0x1005d127*/
v43 = -99; /*0x1005d12a*/
if ( v13 ) /*0x1005d12f*/
goto LABEL_117; /*0x1005d12f*/
}
else if ( v43 <= 99 ) /*0x1005d123*/
{
LABEL_117:
v44 = v43 + word_1076CEF4; /*0x1005d136*/
if ( v44 < -99 ) /*0x1005d142*/
{
v13 = v44 <= 99; /*0x1005d14b*/
LOWORD(v44) = -99; /*0x1005d14e*/
if ( v13 ) /*0x1005d153*/
goto LABEL_122; /*0x1005d153*/
}
else if ( v44 <= 99 ) /*0x1005d147*/
{
LABEL_122:
word_1076CEF4 = v44; /*0x1005d15a*/
break; /*0x1005d15a*/
}
LOWORD(v44) = 99; /*0x1005d155*/
goto LABEL_122; /*0x1005d155*/
}
v43 = 99; /*0x1005d131*/
goto LABEL_117; /*0x1005d131*/
}
}
}
LABEL_123:
v29 = v56 + 1; /*0x1005d161*/
v28 = v52 + 12; /*0x1005d16e*/
v11 = v60 == 1; /*0x1005d171*/
++v56; /*0x1005d172*/
v52 += 12; /*0x1005d176*/
--v60; /*0x1005d17a*/
}
while ( !v11 ); /*0x1005d17e*/
v27 = v49; /*0x1005d184*/
v17 = a2; /*0x1005d18b*/
if ( v49 < 0x7F ) /*0x1005d18f*/
goto LABEL_125; /*0x1005d18f*/
LABEL_130:
*(_BYTE *)(v17 + 528) = v27; /*0x1005d1c2*/
return 0; /*0x1005d1ca*/
}
LOWORD(v25) = 127; /*0x1005cf95*/
goto LABEL_74; /*0x1005cf95*/
}
