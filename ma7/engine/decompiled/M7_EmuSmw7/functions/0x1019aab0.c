// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019AAB0
// address: 0x1019aab0
// end: 0x1019af4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019AAB0(_BYTE *a1, int a2)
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

v2 = a2; /*0x1019aab4*/
v3 = a1; /*0x1019aab9*/
if ( *a1 == 0 ) /*0x1019aac0*/
return 0; /*0x1019aac0*/
v4 = byte_10786190; /*0x1019aac6*/
v5 = (unsigned __int8)a1[1]; /*0x1019aacd*/
if ( (unsigned __int8)byte_10786190 >= 6u ) /*0x1019aad1*/
{
v4 = 4; /*0x1019aad3*/
byte_10786190 = 4; /*0x1019aad5*/
}
if ( byte_10786E3E == 1 ) /*0x1019aae8*/
{
v6 = word_105A6B88[3 * v4]; /*0x1019aaed*/
}
else if ( byte_10786E3E == byte_10786E20 ) /*0x1019aafd*/
{
v6 = word_105A6B8C[3 * v4]; /*0x1019ab02*/
}
else
{
v6 = word_105A6B8A[3 * v4]; /*0x1019ab0f*/
}
v7 = v6 + dword_10786E38; /*0x1019ab1c*/
v44 = v6; /*0x1019ab23*/
if ( v6 + dword_10786E38 <= 0x1FFF ) /*0x1019ab27*/
{
if ( v7 < -8192 ) /*0x1019ab35*/
LOWORD(v7) = -8192; /*0x1019ab37*/
}
else
{
LOWORD(v7) = 0x1FFF; /*0x1019ab29*/
}
v8 = 1; /*0x1019ab3e*/
*(_BYTE *)(a2 + 16) = 0; /*0x1019ab43*/
*(_WORD *)(a2 + 18) = v7; /*0x1019ab47*/
v37 = 1; /*0x1019ab4b*/
if ( v5 != 0 ) /*0x1019ab4f*/
{
v43 = a1 + 12; /*0x1019ab58*/
v47 = v5; /*0x1019ab5c*/
do /*0x1019ace0*/
{
v45 = *(_DWORD *)v43; /*0x1019ab69*/
v9 = &byte_105A6A88[18 * (unsigned __int8)*(v43 - 8)]; /*0x1019ab80*/
v10 = 0; /*0x1019ab87*/
v41 = (unsigned __int8)v43[4]; /*0x1019ab8b*/
v39 = (unsigned __int8)*v9; /*0x1019ab8f*/
if ( *v9 != 0 ) /*0x1019ab93*/
{
v11 = 127 * *((_DWORD *)v43 - 1); /*0x1019aba3*/
v12 = a2 + 4 * v37 + 14; /*0x1019aba6*/
do /*0x1019ac6e*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1019abc4*/
{
v13 = (v11 + v45 * (unsigned int)(unsigned __int8)v9[4 * v10 + 2]) / *(_DWORD *)a2; /*0x1019abcc*/
if ( v13 > 0x7F ) /*0x1019abd1*/
LOBYTE(v13) = 127; /*0x1019abd3*/
}
else
{
LOBYTE(v13) = 0; /*0x1019abc6*/
}
v14 = v44 + v41 * *(__int16 *)&v9[4 * v10 + 4]; /*0x1019abe2*/
if ( v14 <= 69300 ) /*0x1019abec*/
{
if ( v14 < -69300 ) /*0x1019abfb*/
v14 = -69300; /*0x1019abfd*/
}
else
{
v14 = 69300; /*0x1019abee*/
}
if ( v37 <= 0x7F ) /*0x1019ac07*/
{
v15 = dword_10786E38 + v14; /*0x1019ac0f*/
if ( v15 <= 0x1FFF ) /*0x1019ac17*/
{
if ( v15 < -8192 ) /*0x1019ac26*/
LOWORD(v15) = -8192; /*0x1019ac28*/
}
else
{
LOWORD(v15) = 0x1FFF; /*0x1019ac19*/
}
if ( v37 == 0 || *(_BYTE *)(v12 - 2) != (_BYTE)v13 || *(_WORD *)v12 != (_WORD)v15 ) /*0x1019ac3d*/
{
*(_WORD *)(v12 + 4) = v15; /*0x1019ac3f*/
*(_BYTE *)(v12 + 2) = v13; /*0x1019ac48*/
++v37; /*0x1019ac4b*/
v12 += 4; /*0x1019ac4f*/
}
}
if ( *(v43 - 8) == 0 ) /*0x1019ac5b*/
dword_10786E38 = 0; /*0x1019ac5d*/
++v10; /*0x1019ac6b*/
}
while ( v10 < v39 ); /*0x1019ac6e*/
if ( v39 != 0 ) /*0x1019ac76*/
{
v16 = v41 * *(__int16 *)&v9[4 * v39]; /*0x1019ac7c*/
if ( v16 <= 69300 ) /*0x1019ac86*/
{
if ( v16 < -69300 ) /*0x1019ac94*/
v16 = -69300; /*0x1019ac96*/
}
else
{
v16 = 69300; /*0x1019ac88*/
}
v17 = dword_10786E38 + v16; /*0x1019aca1*/
if ( v17 <= 69300 ) /*0x1019aca8*/
{
dword_10786E38 = -69300; /*0x1019acbb*/
if ( v17 >= -69300 ) /*0x1019acc5*/
dword_10786E38 = v17; /*0x1019acc7*/
}
else
{
dword_10786E38 = 69300; /*0x1019acaa*/
}
}
}
v18 = v47 == 1; /*0x1019acd7*/
v43 += 16; /*0x1019acd8*/
--v47; /*0x1019acdc*/
}
while ( !v18 ); /*0x1019ace0*/
v8 = v37; /*0x1019ace6*/
v3 = a1; /*0x1019aced*/
v2 = a2; /*0x1019acf1*/
if ( v37 >= 0x7F ) /*0x1019acf5*/
goto LABEL_55; /*0x1019acf5*/
v6 = v44; /*0x1019acf7*/
}
if ( *(_BYTE *)(v2 + 4 * v8 + 12) != 127 ) /*0x1019ad00*/
{
v19 = dword_10786E38 + v6; /*0x1019ad08*/
if ( dword_10786E38 + v6 <= 0x1FFF ) /*0x1019ad10*/
{
if ( v19 < -8192 ) /*0x1019ad1e*/
LOWORD(v19) = -8192; /*0x1019ad20*/
}
else
{
LOWORD(v19) = 0x1FFF; /*0x1019ad12*/
}
*(_BYTE *)(v2 + 4 * v8 + 16) = 127; /*0x1019ad25*/
*(_WORD *)(v2 + 4 * v8 + 18) = v19; /*0x1019ad2a*/
LOBYTE(v8) = v8 + 1; /*0x1019ad2f*/
}
LABEL_55:
*(_BYTE *)(v2 + 14) = v8; /*0x1019ad30*/
v20 = (unsigned __int8)v3[2052]; /*0x1019ad3a*/
v21 = word_10786E3C + 96; /*0x1019ad41*/
if ( v21 <= 127 )
v22 = v21 < 0 ? 0 : v21;
else
v22 = 127; /*0x1019ad49*/
v23 = 1; /*0x1019ad5c*/
*(_BYTE *)(v2 + 530) = 0; /*0x1019ad61*/
*(_WORD *)(v2 + 532) = v22; /*0x1019ad68*/
v38 = 1; /*0x1019ad6f*/
if ( v20 == 0 ) /*0x1019ad73*/
goto LABEL_94; /*0x1019ad73*/
v49 = (int *)(v3 + 2064); /*0x1019ad7f*/
v48 = v20; /*0x1019ad83*/
do
{
v46 = *v49; /*0x1019ad90*/
v24 = &byte_105A6B08[18 * *((unsigned __int8 *)v49 - 8)]; /*0x1019ad9f*/
v42 = *((unsigned __int8 *)v49 + 4); /*0x1019ada6*/
v25 = 0; /*0x1019adad*/
v40 = (unsigned __int8)*v24; /*0x1019adb1*/
if ( *v24 != 0 )
{
v26 = 127 * *(v49 - 1); /*0x1019adc1*/
v27 = (__int16 *)(a2 + 4 * v23 + 528); /*0x1019adc4*/
do
{
if ( *(_DWORD *)a2 != 0 ) /*0x1019ade4*/
{
v28 = (v26 + v46 * (unsigned int)(unsigned __int8)v24[4 * v25 + 2]) / *(_DWORD *)a2; /*0x1019adec*/
if ( v28 > 0x7F ) /*0x1019adf1*/
v28 = 127; /*0x1019adf3*/
}
else
{
v28 = 0; /*0x1019ade6*/
}
v29 = v42 * *(__int16 *)&v24[4 * v25 + 4]; /*0x1019adfd*/
if ( v29 <= 99 ) /*0x1019ae05*/
{
if ( v29 < -99 ) /*0x1019ae11*/
v29 = -99; /*0x1019ae13*/
}
else
{
v29 = 99; /*0x1019ae07*/
}
if ( v38 <= 0x7F )
{
v30 = word_10786E3C + v29 + 96; /*0x1019ae26*/
v31 = v30 <= 127 ? (v30 < 0 ? 0 : v30) : 127;
if ( v38 == 0 || *((unsigned __int8 *)v27 - 2) != v28 || *v27 != v31 ) /*0x1019ae55*/
{
v27[2] = v31; /*0x1019ae57*/
*((_BYTE *)v27 + 2) = v28; /*0x1019ae60*/
++v38; /*0x1019ae63*/
v27 += 2; /*0x1019ae67*/
}
}
if ( *((_BYTE *)v49 - 8) == 0 ) /*0x1019ae73*/
word_10786E3C = 0; /*0x1019ae75*/
++v25; /*0x1019ae82*/
}
while ( v25 < v40 );
if ( v40 != 0 ) /*0x1019ae8d*/
{
v32 = v42 * *(__int16 *)&v24[4 * v40]; /*0x1019ae93*/
if ( v32 <= 99 ) /*0x1019ae9b*/
{
if ( v32 < -99 ) /*0x1019aea7*/
v32 = -99; /*0x1019aea9*/
}
else
{
v32 = 99; /*0x1019ae9d*/
}
v33 = v32 + word_10786E3C; /*0x1019aeb5*/
if ( v33 <= 99 ) /*0x1019aeba*/
{
if ( v33 < -99 ) /*0x1019aec6*/
LOWORD(v33) = -99; /*0x1019aec8*/
}
else
{
LOWORD(v33) = 99; /*0x1019aebc*/
}
word_10786E3C = v33; /*0x1019aecd*/
}
v23 = v38; /*0x1019aed4*/
}
v18 = v48 == 1; /*0x1019aee3*/
v49 += 4; /*0x1019aee4*/
--v48; /*0x1019aee8*/
}
while ( !v18 );
if ( v23 < 0x7F )
{
LABEL_94:
if ( *(_BYTE *)(a2 + 4 * v23 + 526) != 127 )
{
v34 = word_10786E3C + 96; /*0x1019af0c*/
if ( v34 <= 127 )
v35 = v34 < 0 ? 0 : v34;
else
v35 = 127; /*0x1019af14*/
*(_BYTE *)(a2 + 4 * v23 + 530) = 127; /*0x1019af29*/
*(_WORD *)(a2 + 4 * v23 + 532) = v35; /*0x1019af31*/
LOBYTE(v23) = v23 + 1; /*0x1019af39*/
}
}
*(_BYTE *)(a2 + 528) = v23; /*0x1019af3f*/
return 0; /*0x1019af46*/
}
