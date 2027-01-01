// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B9D80
// address: 0x100b9d80
// end: 0x100ba702
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B9D80(int a1)
{
int v1; // eax
bool v2; // zf
int result; // eax
char *v4; // ebx
int v5; // esi
unsigned int v6; // edi
char *v7; // ebp
int v8; // ebx
char v9; // al
__int16 v10; // ax
__int16 v11; // ax
int v12; // esi
char *v13; // ebx
int v14; // esi
unsigned int v15; // edi
char *v16; // ebp
char v17; // al
int v18; // ebx
__int16 v19; // ax
unsigned int v20; // ecx
__int16 v21; // ax
int v22; // edi
unsigned int v23; // ecx
int v24; // esi
int v25; // eax
unsigned int i; // eax
int v27; // ecx
unsigned int j; // eax
char *v29; // ebx
int v30; // esi
unsigned int v31; // edi
char *v32; // ebp
_WORD *v33; // ebx
char v34; // cl
__int16 v35; // ax
unsigned int v36; // ecx
__int16 v37; // ax
__int16 v38; // ax
unsigned int v39; // [esp-24h] [ebp-5Ch]
int v40; // [esp+10h] [ebp-28h]
int v41; // [esp+10h] [ebp-28h]
int v42; // [esp+10h] [ebp-28h]
char *v43; // [esp+14h] [ebp-24h]
int v44; // [esp+14h] [ebp-24h]
int v45; // [esp+14h] [ebp-24h]
int v46; // [esp+18h] [ebp-20h]
char *v47; // [esp+18h] [ebp-20h]
char *v48; // [esp+18h] [ebp-20h]
int v49; // [esp+1Ch] [ebp-1Ch]
int v50; // [esp+1Ch] [ebp-1Ch]
int v51; // [esp+1Ch] [ebp-1Ch]
char v52; // [esp+20h] [ebp-18h] BYREF
char v53; // [esp+21h] [ebp-17h]
char v54; // [esp+22h] [ebp-16h] BYREF
char v55; // [esp+23h] [ebp-15h]
char v56; // [esp+28h] [ebp-10h]
char v57; // [esp+29h] [ebp-Fh]
char v58; // [esp+2Ah] [ebp-Eh]
char v59; // [esp+2Bh] [ebp-Dh]
char v60; // [esp+2Ch] [ebp-Ch]
char v61; // [esp+2Dh] [ebp-Bh]
char v62; // [esp+2Eh] [ebp-Ah]
char v63; // [esp+2Fh] [ebp-9h]
char v64; // [esp+30h] [ebp-8h]
char v65; // [esp+31h] [ebp-7h]

v1 = a1; /*0x100b9d8e*/
v2 = a1 == 0; /*0x100b9d94*/
LOWORD(a1) = 128; /*0x100b9d98*/
if ( v2 ) /*0x100b9da1*/
{
if ( dword_10990504 != 0 ) /*0x100ba304*/
{
result = sub_10097B30(a1: 0x2F9u, a2: 0x2F9u); /*0x100ba314*/
if ( result < 0 ) /*0x100ba31e*/
return result; /*0x100ba31e*/
result = sub_10097B30(a1: 0x2FCu, a2: 0x2FCu); /*0x100ba32e*/
if ( result < 0 ) /*0x100ba338*/
return result; /*0x100ba338*/
sub_10097B30(a1: 0x29Eu, a2: 0x2A6u); /*0x100ba348*/
v12 = sub_10097C20(a1: 0x7Fu); /*0x100ba354*/
if ( v12 < 0 ) /*0x100ba35b*/
goto LABEL_53; /*0x100ba35b*/
v12 = sub_10097CF0(a1: 0x29Eu, a2: 0x2F6u); /*0x100ba3a4*/
if ( v12 < 0 ) /*0x100ba3ab*/
goto LABEL_53; /*0x100ba3ab*/
result = sub_10097780(a1: 0x29Eu, a2: (int)&unk_10411D64, a3: 0x36u); /*0x100ba3bd*/
if ( result < 0 ) /*0x100ba3c7*/
return result; /*0x100ba3c7*/
result = sub_10097780(a1: 0x2A7u, a2: (int)&unk_10411DA0, a3: 0x1E0u); /*0x100ba3dc*/
if ( result < 0 ) /*0x100ba3e6*/
return result; /*0x100ba3e6*/
result = sub_100978F0(a1: 0x2A7u, a2: (int)&unk_10411F80, a3: 0xA0u); /*0x100ba3fb*/
if ( result < 0 ) /*0x100ba405*/
return result; /*0x100ba405*/
v12 = sub_10097CF0(a1: 0, a2: 0); /*0x100ba412*/
if ( v12 < 0 ) /*0x100ba419*/
goto LABEL_53; /*0x100ba419*/
dword_10990504 = dword_1098F2C8; /*0x100ba459*/
}
if ( dword_10990568 != 0 ) /*0x100ba465*/
{
for ( i = 0; i < 4; ++i ) /*0x100ba49d*/
{
*(&v52 + 2 * i) = 0; /*0x100ba4a0*/
*(&v53 + 2 * i) = 0; /*0x100ba4a4*/
}
}
else
{
v22 = dword_10990470; /*0x100ba467*/
v23 = 0; /*0x100ba46d*/
v24 = dword_10990470 + 4; /*0x100ba46f*/
do /*0x100ba499*/
{
v25 = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 15; /*0x100ba482*/
*(&v52 + 2 * v23) = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 23; /*0x100ba48a*/
*(&v53 + 2 * v23++) = v25; /*0x100ba48e*/
v24 += 24; /*0x100ba493*/
}
while ( v23 < 4 ); /*0x100ba499*/
}
if ( dword_10990514 == 0 || dword_1099055C != 0 ) /*0x100ba4bc*/
{
v56 = 0; /*0x100ba4f5*/
v57 = 0; /*0x100ba4f9*/
v58 = 0; /*0x100ba4fd*/
v59 = 0; /*0x100ba501*/
}
else
{
if ( dword_109904F8 == 0x10000 ) /*0x100ba4ca*/
LOWORD(v27) = 0x7FFF; /*0x100ba4cc*/
else
v27 = dword_109904F8 >> 1; /*0x100ba4d3*/
for ( j = 4; j < 6; ++j ) /*0x100ba4d5*/
{
*(&v52 + 2 * j) = BYTE1(v27); /*0x100ba4e5*/
*(&v53 + 2 * j) = v27; /*0x100ba4e9*/
}
}
v60 = 0; /*0x100ba511*/
v61 = 0; /*0x100ba515*/
v62 = 0; /*0x100ba519*/
v63 = 0; /*0x100ba51d*/
v64 = 0; /*0x100ba521*/
v65 = 0; /*0x100ba525*/
result = sub_100978F0(a1: 0x29Eu, a2: (int)&v52, a3: 0x12u); /*0x100ba529*/
if ( result >= 0 ) /*0x100ba533*/
{
result = sub_100978F0(a1: 0x2F9u, a2: (int)&a1, a3: 2u); /*0x100ba545*/
if ( result >= 0 ) /*0x100ba54f*/
{
result = sub_100978F0(a1: 0x2FCu, a2: (int)&a1, a3: 2u); /*0x100ba561*/
v51 = result; /*0x100ba56b*/
if ( result >= 0 ) /*0x100ba56f*/
{
if ( dword_10990568 == 0 ) /*0x100ba57b*/
{
v42 = 0; /*0x100ba581*/
v29 = (char *)&unk_109905E0; /*0x100ba585*/
v30 = 0; /*0x100ba58a*/
v31 = 655; /*0x100ba58c*/
v32 = (char *)&unk_1098FAFC; /*0x100ba591*/
v48 = (char *)&unk_109905E0; /*0x100ba596*/
v45 = 4; /*0x100ba59a*/
do /*0x100ba6e7*/
{
if ( sub_10272F90(a1: v29) == 4 && sub_1020E6D0(a1: v29) != 0 ) /*0x100ba5bf*/
{
v33 = *(_WORD **)(v42 + dword_10990470 + 4); /*0x100ba5ce*/
v34 = *v32; /*0x100ba5d7*/
v52 = v32[1]; /*0x100ba5da*/
v54 = v52; /*0x100ba5de*/
v53 = v34; /*0x100ba5f1*/
v55 = v34; /*0x100ba5f5*/
sub_100978F0(a1: 643 - v30, a2: (int)&v52, a3: 2u); /*0x100ba5f9*/
sub_100978F0(a1: 650 - v30, a2: (int)&v54, a3: 2u); /*0x100ba60d*/
v35 = 16 * v33[23]; /*0x100ba618*/
v53 = 16 * *((_BYTE *)v33 + 46); /*0x100ba61c*/
v52 = HIBYTE(v35); /*0x100ba629*/
v36 = dword_10774578[2 * v30]; /*0x100ba631*/
v37 = 16 * v33[48]; /*0x100ba638*/
v55 = 16 * *((_BYTE *)v33 + 96); /*0x100ba63c*/
v54 = HIBYTE(v37); /*0x100ba64b*/
sub_100978F0(a1: v36, a2: (int)&v52, a3: 2u); /*0x100ba64f*/
sub_100978F0(a1: dword_1077457C[2 * v30], a2: (int)&v54, a3: 2u); /*0x100ba663*/
v38 = (__int16)v33[24] >> 1; /*0x100ba66e*/
v52 = HIBYTE(v38); /*0x100ba685*/
v53 = v38; /*0x100ba685*/
sub_100978F0(a1: v31 - 1, a2: (int)&v52, a3: 2u); /*0x100ba689*/
sub_100978F0(a1: v31, a2: (int)&v52, a3: 2u); /*0x100ba696*/
sub_100978F0(a1: v31 + 7, a2: (int)&v52, a3: 2u); /*0x100ba6a9*/
sub_100978F0(a1: v31 + 8, a2: (int)&v52, a3: 2u); /*0x100ba6b9*/
v29 = v48; /*0x100ba6c1*/
}
v42 += 24; /*0x100ba6c5*/
v29 += 176; /*0x100ba6ce*/
++v30; /*0x100ba6d4*/
v32 += 472; /*0x100ba6d5*/
v31 += 2; /*0x100ba6db*/
v2 = v45 == 1; /*0x100ba6de*/
v48 = v29; /*0x100ba6df*/
--v45; /*0x100ba6e3*/
}
while ( !v2 ); /*0x100ba6e7*/
}
return v51; /*0x100ba6ed*/
}
}
}
}
else
{
if ( v1 != 4 ) /*0x100b9daa*/
{
if ( v1 != 0xFFFF ) /*0x100b9db5*/
return -2; /*0x100b9dc1*/
result = sub_10097B30(a1: 0x2F9u, a2: 0x2F9u); /*0x100b9dde*/
if ( result >= 0 ) /*0x100b9de8*/
{
result = sub_10097B30(a1: 0x2FCu, a2: 0x2FCu); /*0x100b9df8*/
if ( result >= 0 ) /*0x100b9e02*/
{
sub_100062D0(dwMilliseconds: 7u); /*0x100b9e0a*/
result = sub_10097CF0(a1: 0x29Eu, a2: 0x2F6u); /*0x100b9e19*/
if ( result >= 0 ) /*0x100b9e23*/
{
result = sub_10097780(a1: 0x29Eu, a2: (int)&unk_104134F0, a3: 0xCu); /*0x100b9e35*/
if ( result >= 0 ) /*0x100b9e3f*/
{
result = sub_10097A00(a1: 0x2A0u, a2: 0x2F6u); /*0x100b9e4f*/
if ( result >= 0 ) /*0x100b9e59*/
{
result = sub_10097CF0(a1: 0, a2: 0); /*0x100b9e61*/
v49 = result; /*0x100b9e6b*/
if ( result >= 0 ) /*0x100b9e6f*/
{
sub_100978F0(a1: 0x2F9u, a2: (int)&a1, a3: 2u); /*0x100b9e81*/
sub_100978F0(a1: 0x2FCu, a2: (int)&a1, a3: 2u); /*0x100b9e92*/
if ( dword_10990568 == 0 ) /*0x100b9ea1*/
{
v40 = 0; /*0x100b9ea7*/
v4 = (char *)&unk_109905E0; /*0x100b9eab*/
v5 = 0; /*0x100b9eb0*/
v6 = 654; /*0x100b9eb2*/
v7 = (char *)&unk_1098FAF8; /*0x100b9eb7*/
v43 = (char *)&unk_109905E0; /*0x100b9ebc*/
v46 = 4; /*0x100b9ec0*/
do /*0x100b9fcf*/
{
if ( sub_10272F90(a1: v4) == 4 && sub_1020E6D0(a1: v4) != 0 ) /*0x100b9ee5*/
{
v8 = *(_DWORD *)(v40 + dword_10990470 + 4); /*0x100b9ef5*/
v9 = v7[1]; /*0x100b9efc*/
v53 = *v7; /*0x100b9f01*/
v55 = v53; /*0x100b9f05*/
v52 = v9; /*0x100b9f18*/
v54 = v9; /*0x100b9f1c*/
sub_100978F0(a1: 643 - v5, a2: (int)&v52, a3: 2u); /*0x100b9f20*/
sub_100978F0(a1: 650 - v5, a2: (int)&v54, a3: 2u); /*0x100b9f34*/
v10 = 16 * *(_WORD *)(v8 + 46); /*0x100b9f3f*/
v53 = 16 * *(_BYTE *)(v8 + 46); /*0x100b9f43*/
v52 = HIBYTE(v10); /*0x100b9f50*/
v11 = 16 * *(_WORD *)(v8 + 96); /*0x100b9f58*/
v55 = 16 * *(_BYTE *)(v8 + 96); /*0x100b9f60*/
v39 = dword_10774578[2 * v5]; /*0x100b9f71*/
v54 = HIBYTE(v11); /*0x100b9f72*/
sub_100978F0(a1: v39, a2: (int)&v52, a3: 2u); /*0x100b9f76*/
sub_100978F0(a1: dword_1077457C[2 * v5], a2: (int)&v54, a3: 2u); /*0x100b9f8a*/
sub_10097B30(a1: v6, a2: v6 + 1); /*0x100b9f94*/
sub_10097B30(a1: v6 + 8, a2: v6 + 9); /*0x100b9fa1*/
v4 = v43; /*0x100b9fa6*/
}
v40 += 24; /*0x100b9fad*/
v4 += 176; /*0x100b9fb6*/
++v5; /*0x100b9fbc*/
v7 += 472; /*0x100b9fbd*/
v6 += 2; /*0x100b9fc3*/
v2 = v46 == 1; /*0x100b9fc6*/
v43 = v4; /*0x100b9fc7*/
--v46; /*0x100b9fcb*/
}
while ( !v2 ); /*0x100b9fcf*/
}
dword_10990504 = dword_1098F2C8; /*0x100b9fdd*/
return v49; /*0x100b9fe2*/
}
}
}
}
}
}
return result; /*0x100b9dd3*/
}
result = sub_10097B30(a1: 0x2F9u, a2: 0x2F9u); /*0x100b9ffe*/
if ( result < 0 ) /*0x100ba008*/
return result; /*0x100ba008*/
result = sub_10097B30(a1: 0x2FCu, a2: 0x2FCu); /*0x100ba018*/
if ( result < 0 ) /*0x100ba022*/
return result; /*0x100ba022*/
sub_100062D0(dwMilliseconds: 6u); /*0x100ba02a*/
v12 = sub_10097CF0(a1: 0x29Eu, a2: 0x2F6u); /*0x100ba03e*/
if ( v12 < 0 ) /*0x100ba045*/
{
LABEL_53:
sub_100978F0(a1: 0x2F9u, a2: (int)&a1, a3: 2u); /*0x100ba35d*/
sub_100978F0(a1: 0x2FCu, a2: (int)&a1, a3: 2u); /*0x100ba37a*/
return v12; /*0x100ba394*/
}
if ( (_BYTE)dword_10990508 != 0 ) /*0x100ba08a*/
{
if ( dword_1099050C != 0 ) /*0x100ba0f4*/
result = sub_10097780(a1: 0x29Eu, a2: (int)&unk_10411A90, a3: 0x216u); /*0x100ba107*/
else
result = sub_10097780(a1: 0x29Eu, a2: (int)&unk_10411878, a3: 0x216u); /*0x100ba0fb*/
if ( result < 0 ) /*0x100ba111*/
return result; /*0x100ba111*/
if ( BYTE1(dword_10990508) != 0 ) /*0x100ba120*/
{
if ( BYTE1(dword_10990508) == 2 ) /*0x100ba125*/
result = sub_100978F0(a1: 0x29Eu, a2: (int)byte_1099A4C0, a3: 0xB2u); /*0x100ba131*/
}
else
{
result = sub_100978F0(a1: 0x29Eu, a2: (int)&unk_10410198, a3: 0xB2u); /*0x100ba142*/
}
if ( result < 0 ) /*0x100ba14c*/
return result; /*0x100ba14c*/
}
else
{
result = sub_10097780(a1: 0x29Eu, a2: (int)&unk_10411660, a3: 0x216u); /*0x100ba096*/
if ( result < 0 ) /*0x100ba0a0*/
return result; /*0x100ba0a0*/
if ( BYTE1(dword_10990508) != 0 ) /*0x100ba0af*/
{
if ( BYTE1(dword_10990508) == 2 ) /*0x100ba0b4*/
result = sub_100978F0(a1: 0x29Eu, a2: (int)byte_1099A4C0, a3: 0xB2u); /*0x100ba0c0*/
}
else
{
result = sub_100978F0(a1: 0x29Eu, a2: (int)&unk_10412020, a3: 0xB2u); /*0x100ba0d1*/
}
if ( result < 0 ) /*0x100ba0db*/
return result; /*0x100ba0db*/
}
v12 = sub_10097CF0(a1: 0, a2: 0); /*0x100ba15c*/
if ( v12 < 0 ) /*0x100ba162*/
goto LABEL_53; /*0x100ba162*/
result = sub_100978F0(a1: 0x2F9u, a2: (int)&a1, a3: 2u); /*0x100ba172*/
if ( result >= 0 ) /*0x100ba17c*/
{
result = sub_100978F0(a1: 0x2FCu, a2: (int)&a1, a3: 2u); /*0x100ba18e*/
v50 = result; /*0x100ba198*/
if ( result >= 0 ) /*0x100ba19c*/
{
if ( dword_10990568 == 0 ) /*0x100ba1a8*/
{
v41 = 0; /*0x100ba1ae*/
v13 = (char *)&unk_109905E0; /*0x100ba1b2*/
v14 = 0; /*0x100ba1b7*/
v15 = 654; /*0x100ba1b9*/
v16 = (char *)&unk_1098FAFA; /*0x100ba1be*/
v47 = (char *)&unk_109905E0; /*0x100ba1c3*/
v44 = 4; /*0x100ba1c7*/
do /*0x100ba2d7*/
{
if ( sub_10272F90(a1: v13) == 4 && sub_1020E6D0(a1: v13) != 0 ) /*0x100ba1ed*/
{
v17 = v16[1]; /*0x100ba1f9*/
v18 = *(_DWORD *)(v41 + dword_10990470 + 4); /*0x100ba202*/
v53 = *v16; /*0x100ba209*/
v55 = v53; /*0x100ba20d*/
v52 = v17; /*0x100ba211*/
v54 = v17; /*0x100ba215*/
sub_100978F0(a1: 643 - v14, a2: (int)&v52, a3: 2u); /*0x100ba228*/
sub_100978F0(a1: 650 - v14, a2: (int)&v54, a3: 2u); /*0x100ba23c*/
v19 = 16 * *(_WORD *)(v18 + 46); /*0x100ba247*/
v53 = 16 * *(_BYTE *)(v18 + 46); /*0x100ba24b*/
v52 = HIBYTE(v19); /*0x100ba258*/
v20 = dword_10774578[2 * v14]; /*0x100ba260*/
v21 = 16 * *(_WORD *)(v18 + 96); /*0x100ba267*/
v55 = 16 * *(_BYTE *)(v18 + 96); /*0x100ba26b*/
v54 = HIBYTE(v21); /*0x100ba27a*/
sub_100978F0(a1: v20, a2: (int)&v52, a3: 2u); /*0x100ba27e*/
sub_100978F0(a1: dword_1077457C[2 * v14], a2: (int)&v54, a3: 2u); /*0x100ba292*/
sub_10097B30(a1: v15, a2: v15 + 1); /*0x100ba29c*/
sub_10097B30(a1: v15 + 8, a2: v15 + 9); /*0x100ba2a9*/
v13 = v47; /*0x100ba2ae*/
}
v41 += 24; /*0x100ba2b5*/
v13 += 176; /*0x100ba2be*/
++v14; /*0x100ba2c4*/
v16 += 472; /*0x100ba2c5*/
v15 += 2; /*0x100ba2cb*/
v2 = v44 == 1; /*0x100ba2ce*/
v47 = v13; /*0x100ba2cf*/
--v44; /*0x100ba2d3*/
}
while ( !v2 ); /*0x100ba2d7*/
}
dword_10990504 = dword_1098F2C8; /*0x100ba2ea*/
return v50; /*0x100ba2e3*/
}
}
}
return result; /*0x100b9db7*/
}
