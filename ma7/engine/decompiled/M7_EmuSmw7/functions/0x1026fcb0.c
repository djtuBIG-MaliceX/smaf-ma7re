// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026FCB0
// address: 0x1026fcb0
// end: 0x1027014e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026FCB0(_BYTE *a1, int a2)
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

v2 = a2; /*0x1026fcb4*/
v3 = a1; /*0x1026fcb9*/
if ( *a1 == 0 ) /*0x1026fcc0*/
return 0; /*0x1026fcc0*/
v4 = byte_10796738; /*0x1026fcc6*/
v5 = (unsigned __int8)a1[1]; /*0x1026fccd*/
if ( (unsigned __int8)byte_10796738 >= 6u ) /*0x1026fcd1*/
{
v4 = 4; /*0x1026fcd3*/
byte_10796738 = 4; /*0x1026fcd5*/
}
if ( byte_107973E6 == 1 ) /*0x1026fce8*/
{
v6 = word_1073D788[3 * v4]; /*0x1026fced*/
}
else if ( byte_107973E6 == byte_107973C8 ) /*0x1026fcfd*/
{
v6 = word_1073D78C[3 * v4]; /*0x1026fd02*/
}
else
{
v6 = word_1073D78A[3 * v4]; /*0x1026fd0f*/
}
v7 = v6 + dword_107973E0; /*0x1026fd1c*/
v44 = v6; /*0x1026fd23*/
if ( v6 + dword_107973E0 <= 0x1FFF ) /*0x1026fd27*/
{
if ( v7 < -8192 ) /*0x1026fd35*/
LOWORD(v7) = -8192; /*0x1026fd37*/
}
else
{
LOWORD(v7) = 0x1FFF; /*0x1026fd29*/
}
v8 = 1; /*0x1026fd3e*/
*(_BYTE *)(a2 + 16) = 0; /*0x1026fd43*/
*(_WORD *)(a2 + 18) = v7; /*0x1026fd47*/
v37 = 1; /*0x1026fd4b*/
if ( v5 != 0 ) /*0x1026fd4f*/
{
v43 = a1 + 12; /*0x1026fd58*/
v47 = v5; /*0x1026fd5c*/
do /*0x1026fee0*/
{
v45 = *(_DWORD *)v43; /*0x1026fd69*/
v9 = &byte_1073D688[18 * (unsigned __int8)*(v43 - 8)]; /*0x1026fd80*/
v10 = 0; /*0x1026fd87*/
v41 = (unsigned __int8)v43[4]; /*0x1026fd8b*/
v39 = (unsigned __int8)*v9; /*0x1026fd8f*/
if ( *v9 != 0 ) /*0x1026fd93*/
{
v11 = 127 * *((_DWORD *)v43 - 1); /*0x1026fda3*/
v12 = a2 + 4 * v37 + 14; /*0x1026fda6*/
do /*0x1026fe6e*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1026fdc4*/
{
v13 = (v11 + v45 * (unsigned int)(unsigned __int8)v9[4 * v10 + 2]) / *(_DWORD *)a2; /*0x1026fdcc*/
if ( v13 > 0x7F ) /*0x1026fdd1*/
LOBYTE(v13) = 127; /*0x1026fdd3*/
}
else
{
LOBYTE(v13) = 0; /*0x1026fdc6*/
}
v14 = v44 + v41 * *(__int16 *)&v9[4 * v10 + 4]; /*0x1026fde2*/
if ( v14 <= 69300 ) /*0x1026fdec*/
{
if ( v14 < -69300 ) /*0x1026fdfb*/
v14 = -69300; /*0x1026fdfd*/
}
else
{
v14 = 69300; /*0x1026fdee*/
}
if ( v37 <= 0x7F ) /*0x1026fe07*/
{
v15 = dword_107973E0 + v14; /*0x1026fe0f*/
if ( v15 <= 0x1FFF ) /*0x1026fe17*/
{
if ( v15 < -8192 ) /*0x1026fe26*/
LOWORD(v15) = -8192; /*0x1026fe28*/
}
else
{
LOWORD(v15) = 0x1FFF; /*0x1026fe19*/
}
if ( v37 == 0 || *(_BYTE *)(v12 - 2) != (_BYTE)v13 || *(_WORD *)v12 != (_WORD)v15 ) /*0x1026fe3d*/
{
*(_WORD *)(v12 + 4) = v15; /*0x1026fe3f*/
*(_BYTE *)(v12 + 2) = v13; /*0x1026fe48*/
++v37; /*0x1026fe4b*/
v12 += 4; /*0x1026fe4f*/
}
}
if ( *(v43 - 8) == 0 ) /*0x1026fe5b*/
dword_107973E0 = 0; /*0x1026fe5d*/
++v10; /*0x1026fe6b*/
}
while ( v10 < v39 ); /*0x1026fe6e*/
if ( v39 != 0 ) /*0x1026fe76*/
{
v16 = v41 * *(__int16 *)&v9[4 * v39]; /*0x1026fe7c*/
if ( v16 <= 69300 ) /*0x1026fe86*/
{
if ( v16 < -69300 ) /*0x1026fe94*/
v16 = -69300; /*0x1026fe96*/
}
else
{
v16 = 69300; /*0x1026fe88*/
}
v17 = dword_107973E0 + v16; /*0x1026fea1*/
if ( v17 <= 69300 ) /*0x1026fea8*/
{
dword_107973E0 = -69300; /*0x1026febb*/
if ( v17 >= -69300 ) /*0x1026fec5*/
dword_107973E0 = v17; /*0x1026fec7*/
}
else
{
dword_107973E0 = 69300; /*0x1026feaa*/
}
}
}
v18 = v47 == 1; /*0x1026fed7*/
v43 += 16; /*0x1026fed8*/
--v47; /*0x1026fedc*/
}
while ( !v18 ); /*0x1026fee0*/
v8 = v37; /*0x1026fee6*/
v3 = a1; /*0x1026feed*/
v2 = a2; /*0x1026fef1*/
if ( v37 >= 0x7F ) /*0x1026fef5*/
goto LABEL_55; /*0x1026fef5*/
v6 = v44; /*0x1026fef7*/
}
if ( *(_BYTE *)(v2 + 4 * v8 + 12) != 127 ) /*0x1026ff00*/
{
v19 = dword_107973E0 + v6; /*0x1026ff08*/
if ( dword_107973E0 + v6 <= 0x1FFF ) /*0x1026ff10*/
{
if ( v19 < -8192 ) /*0x1026ff1e*/
LOWORD(v19) = -8192; /*0x1026ff20*/
}
else
{
LOWORD(v19) = 0x1FFF; /*0x1026ff12*/
}
*(_BYTE *)(v2 + 4 * v8 + 16) = 127; /*0x1026ff25*/
*(_WORD *)(v2 + 4 * v8 + 18) = v19; /*0x1026ff2a*/
LOBYTE(v8) = v8 + 1; /*0x1026ff2f*/
}
LABEL_55:
*(_BYTE *)(v2 + 14) = v8; /*0x1026ff30*/
v20 = (unsigned __int8)v3[2052]; /*0x1026ff3a*/
v21 = word_107973E4 + 96; /*0x1026ff41*/
if ( v21 <= 127 )
v22 = v21 < 0 ? 0 : v21;
else
v22 = 127; /*0x1026ff49*/
v23 = 1; /*0x1026ff5c*/
*(_BYTE *)(v2 + 530) = 0; /*0x1026ff61*/
*(_WORD *)(v2 + 532) = v22; /*0x1026ff68*/
v38 = 1; /*0x1026ff6f*/
if ( v20 == 0 ) /*0x1026ff73*/
goto LABEL_94; /*0x1026ff73*/
v49 = (int *)(v3 + 2064); /*0x1026ff7f*/
v48 = v20; /*0x1026ff83*/
do
{
v46 = *v49; /*0x1026ff90*/
v24 = &byte_1073D708[18 * *((unsigned __int8 *)v49 - 8)]; /*0x1026ff9f*/
v42 = *((unsigned __int8 *)v49 + 4); /*0x1026ffa6*/
v25 = 0; /*0x1026ffad*/
v40 = (unsigned __int8)*v24; /*0x1026ffb1*/
if ( *v24 != 0 )
{
v26 = 127 * *(v49 - 1); /*0x1026ffc1*/
v27 = (__int16 *)(a2 + 4 * v23 + 528); /*0x1026ffc4*/
do
{
if ( *(_DWORD *)a2 != 0 ) /*0x1026ffe4*/
{
v28 = (v26 + v46 * (unsigned int)(unsigned __int8)v24[4 * v25 + 2]) / *(_DWORD *)a2; /*0x1026ffec*/
if ( v28 > 0x7F ) /*0x1026fff1*/
v28 = 127; /*0x1026fff3*/
}
else
{
v28 = 0; /*0x1026ffe6*/
}
v29 = v42 * *(__int16 *)&v24[4 * v25 + 4]; /*0x1026fffd*/
if ( v29 <= 99 ) /*0x10270005*/
{
if ( v29 < -99 ) /*0x10270011*/
v29 = -99; /*0x10270013*/
}
else
{
v29 = 99; /*0x10270007*/
}
if ( v38 <= 0x7F )
{
v30 = word_107973E4 + v29 + 96; /*0x10270026*/
v31 = v30 <= 127 ? (v30 < 0 ? 0 : v30) : 127;
if ( v38 == 0 || *((unsigned __int8 *)v27 - 2) != v28 || *v27 != v31 ) /*0x10270055*/
{
v27[2] = v31; /*0x10270057*/
*((_BYTE *)v27 + 2) = v28; /*0x10270060*/
++v38; /*0x10270063*/
v27 += 2; /*0x10270067*/
}
}
if ( *((_BYTE *)v49 - 8) == 0 ) /*0x10270073*/
word_107973E4 = 0; /*0x10270075*/
++v25; /*0x10270082*/
}
while ( v25 < v40 );
if ( v40 != 0 ) /*0x1027008d*/
{
v32 = v42 * *(__int16 *)&v24[4 * v40]; /*0x10270093*/
if ( v32 <= 99 ) /*0x1027009b*/
{
if ( v32 < -99 ) /*0x102700a7*/
v32 = -99; /*0x102700a9*/
}
else
{
v32 = 99; /*0x1027009d*/
}
v33 = v32 + word_107973E4; /*0x102700b5*/
if ( v33 <= 99 ) /*0x102700ba*/
{
if ( v33 < -99 ) /*0x102700c6*/
LOWORD(v33) = -99; /*0x102700c8*/
}
else
{
LOWORD(v33) = 99; /*0x102700bc*/
}
word_107973E4 = v33; /*0x102700cd*/
}
v23 = v38; /*0x102700d4*/
}
v18 = v48 == 1; /*0x102700e3*/
v49 += 4; /*0x102700e4*/
--v48; /*0x102700e8*/
}
while ( !v18 );
if ( v23 < 0x7F )
{
LABEL_94:
if ( *(_BYTE *)(a2 + 4 * v23 + 526) != 127 )
{
v34 = word_107973E4 + 96; /*0x1027010c*/
if ( v34 <= 127 )
v35 = v34 < 0 ? 0 : v34;
else
v35 = 127; /*0x10270114*/
*(_BYTE *)(a2 + 4 * v23 + 530) = 127; /*0x10270129*/
*(_WORD *)(a2 + 4 * v23 + 532) = v35; /*0x10270131*/
LOBYTE(v23) = v23 + 1; /*0x10270139*/
}
}
*(_BYTE *)(a2 + 528) = v23; /*0x1027013f*/
return 0; /*0x10270146*/
}
