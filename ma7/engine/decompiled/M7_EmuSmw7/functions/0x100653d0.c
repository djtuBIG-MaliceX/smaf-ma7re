// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100653D0
// address: 0x100653d0
// end: 0x1006586e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100653D0(_BYTE *a1, int a2)
{
int v2; // esi
_BYTE *v3; // edi
unsigned __int8 v4; // al
int v5; // edx
int v6; // ecx
int v7; // eax
int v8; // ebx
char *v9; // esi
unsigned int v10; // ebp
int v11; // ebx
int v12; // edi
unsigned int v13; // eax
int v14; // ecx
int v15; // ecx
int v16; // eax
int v17; // eax
bool v18; // zf
int v19; // eax
int v20; // ecx
int v21; // eax
__int16 v22; // ax
unsigned int v23; // edx
char *v24; // esi
unsigned int v25; // ebp
int v26; // ebx
__int16 *v27; // edi
unsigned int v28; // eax
int v29; // ecx
int v30; // ecx
int v31; // ecx
int v32; // eax
int v33; // ecx
int v34; // eax
__int16 v35; // ax
unsigned int v37; // [esp+8h] [ebp-1Ch]
unsigned int v38; // [esp+8h] [ebp-1Ch]
unsigned int v39; // [esp+Ch] [ebp-18h]
unsigned int v40; // [esp+Ch] [ebp-18h]
int v41; // [esp+10h] [ebp-14h]
int v42; // [esp+10h] [ebp-14h]
_BYTE *v43; // [esp+14h] [ebp-10h]
int v44; // [esp+18h] [ebp-Ch]
int v45; // [esp+1Ch] [ebp-8h]
int v46; // [esp+1Ch] [ebp-8h]
int v47; // [esp+20h] [ebp-4h]
int v48; // [esp+20h] [ebp-4h]
int *v49; // [esp+28h] [ebp+4h]

v2 = a2; /*0x100653d4*/
v3 = a1; /*0x100653d9*/
if ( *a1 == 0 ) /*0x100653e0*/
return 0; /*0x100653e0*/
v4 = byte_1076D908; /*0x100653e6*/
v5 = (unsigned __int8)a1[1]; /*0x100653ed*/
if ( (unsigned __int8)byte_1076D908 >= 6u ) /*0x100653f1*/
{
v4 = 4; /*0x100653f3*/
byte_1076D908 = 4; /*0x100653f5*/
}
if ( byte_1076E5B6 == 1 ) /*0x10065408*/
{
v6 = word_10340830[3 * v4]; /*0x1006540d*/
}
else if ( byte_1076E5B6 == byte_1076E598 ) /*0x1006541d*/
{
v6 = word_10340834[3 * v4]; /*0x10065422*/
}
else
{
v6 = word_10340832[3 * v4]; /*0x1006542f*/
}
v7 = v6 + dword_1076E5B0; /*0x1006543c*/
v44 = v6; /*0x10065443*/
if ( v6 + dword_1076E5B0 <= 0x1FFF ) /*0x10065447*/
{
if ( v7 < -8192 ) /*0x10065455*/
LOWORD(v7) = -8192; /*0x10065457*/
}
else
{
LOWORD(v7) = 0x1FFF; /*0x10065449*/
}
v8 = 1; /*0x1006545e*/
*(_BYTE *)(a2 + 16) = 0; /*0x10065463*/
*(_WORD *)(a2 + 18) = v7; /*0x10065467*/
v37 = 1; /*0x1006546b*/
if ( v5 != 0 ) /*0x1006546f*/
{
v43 = a1 + 12; /*0x10065478*/
v47 = v5; /*0x1006547c*/
do /*0x10065600*/
{
v45 = *(_DWORD *)v43; /*0x10065489*/
v9 = &byte_10340730[18 * (unsigned __int8)*(v43 - 8)]; /*0x100654a0*/
v10 = 0; /*0x100654a7*/
v41 = (unsigned __int8)v43[4]; /*0x100654ab*/
v39 = (unsigned __int8)*v9; /*0x100654af*/
if ( *v9 != 0 ) /*0x100654b3*/
{
v11 = 127 * *((_DWORD *)v43 - 1); /*0x100654c3*/
v12 = a2 + 4 * v37 + 14; /*0x100654c6*/
do /*0x1006558e*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x100654e4*/
{
v13 = (v11 + v45 * (unsigned int)(unsigned __int8)v9[4 * v10 + 2]) / *(_DWORD *)a2; /*0x100654ec*/
if ( v13 > 0x7F ) /*0x100654f1*/
LOBYTE(v13) = 127; /*0x100654f3*/
}
else
{
LOBYTE(v13) = 0; /*0x100654e6*/
}
v14 = v44 + v41 * *(__int16 *)&v9[4 * v10 + 4]; /*0x10065502*/
if ( v14 <= 69300 ) /*0x1006550c*/
{
if ( v14 < -69300 ) /*0x1006551b*/
v14 = -69300; /*0x1006551d*/
}
else
{
v14 = 69300; /*0x1006550e*/
}
if ( v37 <= 0x7F ) /*0x10065527*/
{
v15 = dword_1076E5B0 + v14; /*0x1006552f*/
if ( v15 <= 0x1FFF ) /*0x10065537*/
{
if ( v15 < -8192 ) /*0x10065546*/
LOWORD(v15) = -8192; /*0x10065548*/
}
else
{
LOWORD(v15) = 0x1FFF; /*0x10065539*/
}
if ( v37 == 0 || *(_BYTE *)(v12 - 2) != (_BYTE)v13 || *(_WORD *)v12 != (_WORD)v15 ) /*0x1006555d*/
{
*(_WORD *)(v12 + 4) = v15; /*0x1006555f*/
*(_BYTE *)(v12 + 2) = v13; /*0x10065568*/
++v37; /*0x1006556b*/
v12 += 4; /*0x1006556f*/
}
}
if ( *(v43 - 8) == 0 ) /*0x1006557b*/
dword_1076E5B0 = 0; /*0x1006557d*/
++v10; /*0x1006558b*/
}
while ( v10 < v39 ); /*0x1006558e*/
if ( v39 != 0 ) /*0x10065596*/
{
v16 = v41 * *(__int16 *)&v9[4 * v39]; /*0x1006559c*/
if ( v16 <= 69300 ) /*0x100655a6*/
{
if ( v16 < -69300 ) /*0x100655b4*/
v16 = -69300; /*0x100655b6*/
}
else
{
v16 = 69300; /*0x100655a8*/
}
v17 = dword_1076E5B0 + v16; /*0x100655c1*/
if ( v17 <= 69300 ) /*0x100655c8*/
{
dword_1076E5B0 = -69300; /*0x100655db*/
if ( v17 >= -69300 ) /*0x100655e5*/
dword_1076E5B0 = v17; /*0x100655e7*/
}
else
{
dword_1076E5B0 = 69300; /*0x100655ca*/
}
}
}
v18 = v47 == 1; /*0x100655f7*/
v43 += 16; /*0x100655f8*/
--v47; /*0x100655fc*/
}
while ( !v18 ); /*0x10065600*/
v8 = v37; /*0x10065606*/
v3 = a1; /*0x1006560d*/
v2 = a2; /*0x10065611*/
if ( v37 >= 0x7F ) /*0x10065615*/
goto LABEL_55; /*0x10065615*/
v6 = v44; /*0x10065617*/
}
if ( *(_BYTE *)(v2 + 4 * v8 + 12) != 127 ) /*0x10065620*/
{
v19 = dword_1076E5B0 + v6; /*0x10065628*/
if ( dword_1076E5B0 + v6 <= 0x1FFF ) /*0x10065630*/
{
if ( v19 < -8192 ) /*0x1006563e*/
LOWORD(v19) = -8192; /*0x10065640*/
}
else
{
LOWORD(v19) = 0x1FFF; /*0x10065632*/
}
*(_BYTE *)(v2 + 4 * v8 + 16) = 127; /*0x10065645*/
*(_WORD *)(v2 + 4 * v8 + 18) = v19; /*0x1006564a*/
LOBYTE(v8) = v8 + 1; /*0x1006564f*/
}
LABEL_55:
*(_BYTE *)(v2 + 14) = v8; /*0x10065650*/
v20 = (unsigned __int8)v3[2052]; /*0x1006565a*/
v21 = word_1076E5B4 + 96; /*0x10065661*/
if ( v21 <= 127 )
v22 = v21 < 0 ? 0 : v21;
else
v22 = 127; /*0x10065669*/
v23 = 1; /*0x1006567c*/
*(_BYTE *)(v2 + 530) = 0; /*0x10065681*/
*(_WORD *)(v2 + 532) = v22; /*0x10065688*/
v38 = 1; /*0x1006568f*/
if ( v20 == 0 ) /*0x10065693*/
goto LABEL_94; /*0x10065693*/
v49 = (int *)(v3 + 2064); /*0x1006569f*/
v48 = v20; /*0x100656a3*/
do
{
v46 = *v49; /*0x100656b0*/
v24 = &byte_103407B0[18 * *((unsigned __int8 *)v49 - 8)]; /*0x100656bf*/
v42 = *((unsigned __int8 *)v49 + 4); /*0x100656c6*/
v25 = 0; /*0x100656cd*/
v40 = (unsigned __int8)*v24; /*0x100656d1*/
if ( *v24 != 0 )
{
v26 = 127 * *(v49 - 1); /*0x100656e1*/
v27 = (__int16 *)(a2 + 4 * v23 + 528); /*0x100656e4*/
do
{
if ( *(_DWORD *)a2 != 0 ) /*0x10065704*/
{
v28 = (v26 + v46 * (unsigned int)(unsigned __int8)v24[4 * v25 + 2]) / *(_DWORD *)a2; /*0x1006570c*/
if ( v28 > 0x7F ) /*0x10065711*/
v28 = 127; /*0x10065713*/
}
else
{
v28 = 0; /*0x10065706*/
}
v29 = v42 * *(__int16 *)&v24[4 * v25 + 4]; /*0x1006571d*/
if ( v29 <= 99 ) /*0x10065725*/
{
if ( v29 < -99 ) /*0x10065731*/
v29 = -99; /*0x10065733*/
}
else
{
v29 = 99; /*0x10065727*/
}
if ( v38 <= 0x7F )
{
v30 = word_1076E5B4 + v29 + 96; /*0x10065746*/
v31 = v30 <= 127 ? (v30 < 0 ? 0 : v30) : 127;
if ( v38 == 0 || *((unsigned __int8 *)v27 - 2) != v28 || *v27 != v31 ) /*0x10065775*/
{
v27[2] = v31; /*0x10065777*/
*((_BYTE *)v27 + 2) = v28; /*0x10065780*/
++v38; /*0x10065783*/
v27 += 2; /*0x10065787*/
}
}
if ( *((_BYTE *)v49 - 8) == 0 ) /*0x10065793*/
word_1076E5B4 = 0; /*0x10065795*/
++v25; /*0x100657a2*/
}
while ( v25 < v40 );
if ( v40 != 0 ) /*0x100657ad*/
{
v32 = v42 * *(__int16 *)&v24[4 * v40]; /*0x100657b3*/
if ( v32 <= 99 ) /*0x100657bb*/
{
if ( v32 < -99 ) /*0x100657c7*/
v32 = -99; /*0x100657c9*/
}
else
{
v32 = 99; /*0x100657bd*/
}
v33 = v32 + word_1076E5B4; /*0x100657d5*/
if ( v33 <= 99 ) /*0x100657da*/
{
if ( v33 < -99 ) /*0x100657e6*/
LOWORD(v33) = -99; /*0x100657e8*/
}
else
{
LOWORD(v33) = 99; /*0x100657dc*/
}
word_1076E5B4 = v33; /*0x100657ed*/
}
v23 = v38; /*0x100657f4*/
}
v18 = v48 == 1; /*0x10065803*/
v49 += 4; /*0x10065804*/
--v48; /*0x10065808*/
}
while ( !v18 );
if ( v23 < 0x7F )
{
LABEL_94:
if ( *(_BYTE *)(a2 + 4 * v23 + 526) != 127 )
{
v34 = word_1076E5B4 + 96; /*0x1006582c*/
if ( v34 <= 127 )
v35 = v34 < 0 ? 0 : v34;
else
v35 = 127; /*0x10065834*/
*(_BYTE *)(a2 + 4 * v23 + 530) = 127; /*0x10065849*/
*(_WORD *)(a2 + 4 * v23 + 532) = v35; /*0x10065851*/
LOBYTE(v23) = v23 + 1; /*0x10065859*/
}
}
*(_BYTE *)(a2 + 528) = v23; /*0x1006585f*/
return 0; /*0x10065866*/
}
