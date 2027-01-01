// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029FC0
// address: 0x10029fc0
// end: 0x1002a907
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10029FC0(_BYTE *a1)
{
_BYTE *v1; // ebp
int v3; // ebx
unsigned __int16 v4; // di
unsigned int v5; // esi
unsigned int v6; // eax
unsigned int i; // eax
unsigned int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // edx
int v12; // ebp
bool v13; // cc
char v14; // cl
char v15; // dl
unsigned int v16; // edi
int v17; // ebp
unsigned int v18; // ecx
int v19; // esi
int v20; // edx
int v21; // eax
int v22; // ecx
unsigned int v23; // edx
int v24; // edi
int v25; // eax
int v26; // ecx
unsigned int v27; // edx
int v28; // edi
int v29; // ecx
int v30; // eax
int v31; // esi
char v32; // dl
_BYTE *v33; // ecx
unsigned int v34; // eax
int v35; // eax
_BYTE *v36; // edi
int v37; // edi
int v38; // edx
int v39; // edi
int v40; // ebp
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // ebp
__int16 v45; // ax
unsigned __int16 v46; // ax
int v47; // ecx
char v48; // al
bool v49; // cf
unsigned int v50; // esi
int v51; // eax
unsigned int v52; // [esp+8h] [ebp-28h] BYREF
int v53; // [esp+Ch] [ebp-24h] BYREF
unsigned int v54; // [esp+10h] [ebp-20h]
unsigned int v55; // [esp+14h] [ebp-1Ch]
int v56; // [esp+18h] [ebp-18h]
int v57; // [esp+1Ch] [ebp-14h]
int v58; // [esp+20h] [ebp-10h]
int v59; // [esp+24h] [ebp-Ch]
int v60; // [esp+28h] [ebp-8h]
_BYTE *v61; // [esp+2Ch] [ebp-4h]

v1 = a1; /*0x10029fc9*/
v58 = 0; /*0x10029fd7*/
v53 = 0; /*0x10029fdb*/
v52 = 0; /*0x10029fdf*/
v59 = 1; /*0x10029fe3*/
if ( dword_10769C74 == 1 ) /*0x10029fe7*/
goto LABEL_5; /*0x10029fe7*/
if ( byte_1076A6B9 == 1 && dword_10769C7C >= (unsigned int)dword_10769C90 ) /*0x10029ffd*/
{
sub_10029850(); /*0x10029fff*/
LABEL_5:
*a1 = 0; /*0x1002a004*/
return 1; /*0x1002a00f*/
}
if ( dword_10769C7C < (unsigned int)dword_10769C94 ) /*0x1002a018*/
{
*a1 = 0; /*0x1002a01a*/
++dword_10769C7C; /*0x1002a01e*/
return 1; /*0x1002a02b*/
}
v3 = dword_1076A7C8; /*0x1002a02d*/
v55 = dword_10769C7C - dword_10769C94; /*0x1002a038*/
if ( dword_1076A7C8 != 0 ) /*0x1002a03c*/
{
v4 = word_1076A7BE; /*0x1002a04a*/
if ( dword_1076A6BC == 1 ) /*0x1002a051*/
{
v5 = (unsigned __int16)word_1076A7BE - 1; /*0x1002a056*/
}
else
{
v5 = dword_10769C84; /*0x1002a059*/
if ( dword_10769C84 == 0 /*0x1002a07f*/
|| dword_1076A6BC >= (unsigned __int16)word_1076A7BE
|| (int)(v6 = sub_10028F40(
a1: dword_1076A6BC - dword_10769C80,
a2: (unsigned __int16)word_1076A7BE - dword_10769C84)
- dword_10769C88) <= 0 )
{
LABEL_16:
if ( v5 >= v4 ) /*0x1002a08e*/
{
v5 = v4 - 1; /*0x1002a090*/
dword_10769C84 = v5; /*0x1002a093*/
}
for ( i = (unsigned __int8)byte_1076A748 + 1; i < (unsigned __int8)byte_1076A0A4; byte_1076A748 = i++ ) /*0x1002a0aa*/
{
if ( v55 < dword_1076A0A8[2 * i] ) /*0x1002a0bb*/
break; /*0x1002a0bb*/
}
v8 = (unsigned __int8)byte_1076A749 + 1; /*0x1002a0d5*/
if ( v8 < LOBYTE(dword_10769C9B[0]) ) /*0x1002a0d8*/
{
while ( v55 >= *(int *)((char *)&dword_10769C9B[2 * v8] + 1) ) /*0x1002a0eb*/
{
byte_1076A749 = v8++; /*0x1002a0ed*/
if ( v8 >= LOBYTE(dword_10769C9B[0]) ) /*0x1002a0f5*/
{
v1 = a1; /*0x1002a0f7*/
goto LABEL_27; /*0x1002a0f7*/
}
v1 = a1; /*0x1002a0dc*/
}
}
goto LABEL_27; /*0x1002a0eb*/
}
v5 += v6; /*0x1002a081*/
}
dword_10769C84 = v5; /*0x1002a083*/
goto LABEL_16; /*0x1002a083*/
}
v5 = dword_10769C84; /*0x1002a209*/
LABEL_27:
if ( dword_10769C74 == 0 || dword_10769C74 == 2 ) /*0x1002a107*/
{
*v1 = byte_1076A7F0[0]; /*0x1002a110*/
v1[1] = byte_1076A7F1 | 0x20; /*0x1002a11d*/
v1[2] = byte_1076A7F2; /*0x1002a127*/
v1[3] = byte_1076A7F3 | 0x20; /*0x1002a134*/
v1[4] = byte_1076A7F4; /*0x1002a13e*/
v1[5] = byte_1076A7F5 | 0x20; /*0x1002a14b*/
v1[6] = byte_1076A7F6; /*0x1002a155*/
v9 = (unsigned __int8)byte_1076A7F7 | 0x20; /*0x1002a15f*/
v1[7] = v9; /*0x1002a162*/
v5 = dword_10769C84; /*0x1002a165*/
v3 = dword_1076A7C8; /*0x1002a16b*/
v53 = v9; /*0x1002a171*/
v58 = 8; /*0x1002a175*/
}
v10 = 0; /*0x1002a17d*/
v56 = 0; /*0x1002a181*/
if ( v3 == 0 || byte_10769C9A == 127 ) /*0x1002a192*/
{
v56 = -128; /*0x1002a232*/
}
else if ( byte_1076A7FD == 0 && LOBYTE(dword_10769C9B[0]) != 0 ) /*0x1002a1ac*/
{
if ( (unsigned __int8)byte_1076A749 < LOBYTE(dword_10769C9B[0]) - 1 ) /*0x1002a1bf*/
{
v11 = *(int *)((char *)&dword_10769C9B[2 * (unsigned __int8)byte_1076A749] + 1); /*0x1002a1c1*/
if ( dword_10769CA4[2 * (unsigned __int8)byte_1076A749] - v11 > 0 ) /*0x1002a1d3*/
v10 = (int)((v55 - v11) /*0x1002a1f3*/
* (word_10769CA8[4 * (unsigned __int8)byte_1076A749]
- word_10769CA0[4 * (unsigned __int8)byte_1076A749]))
/ (dword_10769CA4[2 * (unsigned __int8)byte_1076A749] - v11);
}
v12 = word_10769CA0[4 * (unsigned __int8)byte_1076A749] + v10; /*0x1002a1fd*/
v13 = v12 <= 42; /*0x1002a204*/
if ( v12 < -128 ) /*0x1002a202*/
v12 = -128; /*0x1002a217*/
if ( !v13 ) /*0x1002a21c*/
v12 = 42; /*0x1002a21e*/
v56 = v12 - (unsigned __int8)byte_10769C9A; /*0x1002a22c*/
}
if ( v3 == 0 /*0x1002a267*/
|| (v14 = *(_BYTE *)(v3 + 26 * v5),
v15 = *(_BYTE *)(v3 + 26 * v5 + 1),
v57 = 1,
(v15 & 0x7F) + ((v14 & 0x7F) << 7) != 0x3FFF) )
{
v57 = 0; /*0x1002a269*/
}
v16 = dword_1076A74C; /*0x1002a271*/
v17 = dword_1076A754; /*0x1002a277*/
if ( dword_1076A74C != 0 && dword_1076A754 != 0 && v5 < (unsigned __int16)word_1076A7C2 ) /*0x1002a290*/
v59 = 0; /*0x1002a292*/
v54 = 0; /*0x1002a29a*/
v60 = 0; /*0x1002a29e*/
v61 = &a1[v58 + 2]; /*0x1002a2aa*/
while ( 1 )
{
v18 = v54; /*0x1002a2de*/
v19 = 26 * v5 + v60 + 2; /*0x1002a2e2*/
if ( v56 <= -128 || word_1076A7E0[v54] == (__int16)0x8000 ) /*0x1002a2ec*/
goto LABEL_71; /*0x1002a2f6*/
v20 = *(unsigned __int8 *)(v3 + v19); /*0x1002a302*/
if ( v59 == 0 )
{
v21 = v16 - v17; /*0x1002a30a*/
if ( (int)(v16 - v17) >= 0 )
{
if ( v16 >= 0x80 )
{
if ( v21 < 128 ) /*0x1002a351*/
v20 = (v20 * v21 + (128 - v21) * *(unsigned __int8 *)(v3 + v19 + 26)) >> 7; /*0x1002a36a*/
}
else
{
v22 = v20 * v21 + v17 * *(unsigned __int8 *)(v3 + v19 + 26); /*0x1002a321*/
if ( v16 <= 1 )
{
v20 = v16 != 1 ? 0 : v22;
v18 = v54; /*0x1002a346*/
}
else
{
v23 = v22 * dword_102D6294[v16]; /*0x1002a32f*/
v18 = v54; /*0x1002a332*/
v20 = v23 >> 15; /*0x1002a336*/
}
}
}
}
if ( v20 != 127 ) /*0x1002a36f*/
{
if ( v57 == 1 ) /*0x1002a376*/
v20 += 8; /*0x1002a378*/
v20 -= v56 + word_1076A7E0[v18]; /*0x1002a387*/
if ( byte_1076A881[v18] == 1 ) /*0x1002a390*/
v20 += *((char *)*(&off_1076A894 + v18) + dword_10769C8C); /*0x1002a3a3*/
}
if ( v20 >= 0 ) /*0x1002a3a7*/
{
if ( v20 <= 127 ) /*0x1002a3b0*/
goto LABEL_72; /*0x1002a3b0*/
LABEL_71:
LOBYTE(v20) = 127; /*0x1002a3b2*/
goto LABEL_72; /*0x1002a3b2*/
}
LOBYTE(v20) = 0; /*0x1002a453*/
LABEL_72:
*(v61 - 2) = v20; /*0x1002a3b7*/
if ( dword_1076A7C8 == 0 ) /*0x1002a3c6*/
{
v29 = 0; /*0x1002a5ee*/
v30 = 0; /*0x1002a5f0*/
goto LABEL_99; /*0x1002a5f2*/
}
v24 = (unsigned __int16)((*(_BYTE *)(v19 + dword_1076A7C8 + 2) & 0x7F) /*0x1002a3e3*/
+ ((*(_BYTE *)(v19 + dword_1076A7C8 + 1) & 0x7F) << 7));
if ( v59 == 0 )
{
v25 = dword_1076A74C - dword_1076A754; /*0x1002a400*/
if ( dword_1076A74C - dword_1076A754 >= 0 )
{
if ( (unsigned int)dword_1076A74C >= 0x80 )
{
if ( v25 >= 128 ) /*0x1002a46e*/
goto LABEL_83; /*0x1002a46e*/
v27 = (v24 * v25 /*0x1002a499*/
+ (unsigned __int16)((*(_BYTE *)(v19 + dword_1076A7C8 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_1076A7C8 + 27) & 0x7F) << 7))
* (128 - v25)) >> 7;
}
else
{
v26 = v24 * v25 /*0x1002a434*/
+ dword_1076A754
* (unsigned __int16)((*(_BYTE *)(v19 + dword_1076A7C8 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_1076A7C8 + 27) & 0x7F) << 7));
if ( (unsigned int)dword_1076A74C <= 1 )
v27 = dword_1076A74C != 1 ? 0 : v26;
else
v27 = (unsigned int)(v26 * dword_102D6294[dword_1076A74C]) >> 15; /*0x1002a445*/
}
v18 = v54; /*0x1002a49c*/
v24 = v27; /*0x1002a4a0*/
}
}
LABEL_83:
if ( byte_1076A7CC == 0 && v57 == 0 ) /*0x1002a4b1*/
{
if ( v24 < 0 ) /*0x1002a4b5*/
{
v24 = 0; /*0x1002a5d4*/
}
else if ( v24 > 10199 ) /*0x1002a4c1*/
{
v24 = 10199; /*0x1002a4c3*/
}
v24 = 10199 - ((69 * (10199 - v24)) >> 6); /*0x1002a4da*/
}
v28 = word_1076A7D0[v18] + v24; /*0x1002a4e4*/
if ( byte_1076A889[v18] == 1 ) /*0x1002a4ed*/
v28 += *((__int16 *)*(&off_1076A8B4 + v18) + dword_10769C8C); /*0x1002a500*/
if ( v28 < 0 ) /*0x1002a504*/
{
LOWORD(v28) = 0; /*0x1002a5e7*/
}
else if ( v28 > 10199 ) /*0x1002a510*/
{
LOWORD(v28) = 10199; /*0x1002a512*/
}
if ( sub_10029000(a1: (unsigned __int16)v28, a2: (unsigned int *)&v53, a3: (int *)&v52) < 0 ) /*0x1002a52e*/
return -1; /*0x1002a623*/
v29 = v53; /*0x1002a534*/
if ( v53 < 0 ) /*0x1002a53a*/
{
v29 = 0; /*0x1002a600*/
}
else if ( v53 > 7 ) /*0x1002a543*/
{
v29 = 7; /*0x1002a545*/
}
v30 = v52; /*0x1002a54a*/
LABEL_99:
v53 = v29; /*0x1002a550*/
if ( v30 < 0 ) /*0x1002a554*/
{
v30 = 0; /*0x1002a612*/
}
else if ( v30 > 1023 ) /*0x1002a55f*/
{
v30 = 1023; /*0x1002a561*/
}
v31 = v60; /*0x1002a566*/
v32 = (8 * (v29 & 7)) | ((unsigned int)v30 >> 7) & 7; /*0x1002a578*/
v33 = v61; /*0x1002a57a*/
v52 = v30; /*0x1002a57e*/
*v61 = v30 & 0x7F; /*0x1002a584*/
v34 = v54 + 1; /*0x1002a58a*/
*(v33 - 1) = v32; /*0x1002a58b*/
v54 = v34; /*0x1002a597*/
v60 = v31 + 3; /*0x1002a59b*/
v61 = v33 + 3; /*0x1002a59f*/
if ( v34 >= 8 ) /*0x1002a5a3*/
break; /*0x1002a5a3*/
v17 = dword_1076A754; /*0x1002a2b0*/
v16 = dword_1076A74C; /*0x1002a2b6*/
v5 = dword_10769C84; /*0x1002a2bc*/
v3 = dword_1076A7C8; /*0x1002a2c2*/
}
if ( v57 == 1 ) /*0x1002a5b0*/
{
v35 = v58; /*0x1002a5b2*/
v36 = a1; /*0x1002a5b6*/
a1[v58 + 24] = 64; /*0x1002a5ba*/
a1[v35 + 25] = 0; /*0x1002a5be*/
goto LABEL_145; /*0x1002a5c3*/
}
if ( byte_1076A7FC == 1 ) /*0x1002a62b*/
{
v37 = 0; /*0x1002a636*/
if ( byte_1076A0A4 != 0 ) /*0x1002a63a*/
{
if ( (unsigned int)(unsigned __int8)byte_1076A748 + 1 < (unsigned __int8)byte_1076A0A4 ) /*0x1002a64b*/
{
v38 = dword_1076A0A8[2 * (unsigned __int8)byte_1076A748]; /*0x1002a64d*/
if ( dword_1076A0B0[2 * (unsigned __int8)byte_1076A748] - v38 > 0 ) /*0x1002a65f*/
v37 = (int)((v55 - v38) /*0x1002a67f*/
* (word_1076A0B4[4 * (unsigned __int8)byte_1076A748]
- word_1076A0AC[4 * (unsigned __int8)byte_1076A748]))
/ (dword_1076A0B0[2 * (unsigned __int8)byte_1076A748] - v38);
}
v39 = word_1076A0AC[4 * (unsigned __int8)byte_1076A748] + v37; /*0x1002a689*/
}
else
{
v39 = 0x2000; /*0x1002a68d*/
}
v40 = word_10769C98; /*0x1002a6a0*/
if ( byte_1076A6B8 == 0 ) /*0x1002a6a3*/
{
if ( word_10769C98 == (__int16)0x8000 ) /*0x1002a6a5*/
{
v40 = *(unsigned __int16 *)(dword_1076A7B8 + 16); /*0x1002a6b1*/
}
else
{
sub_10029000(a1: *(unsigned __int16 *)(dword_1076A7B8 + 16), a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1002a6ca*/
v40 += 1200 * v53; /*0x1002a6dc*/
}
}
v41 = 1; /*0x1002a6e0*/
if ( v39 < 0 ) /*0x1002a6e5*/
{
v39 = 0; /*0x1002a72b*/
}
else if ( v39 > 0x3FFF ) /*0x1002a6ed*/
{
v39 = 0x3FFF; /*0x1002a6ef*/
}
v42 = word_1076A760 * (v39 - 0x2000); /*0x1002a701*/
if ( v42 < 0 ) /*0x1002a706*/
{
v42 = -v42; /*0x1002a708*/
v41 = -1; /*0x1002a70a*/
}
v43 = v41 * (v42 >> 13); /*0x1002a710*/
if ( v43 < -6000 ) /*0x1002a718*/
{
v13 = v43 <= 6000; /*0x1002a72f*/
v43 = -6000; /*0x1002a734*/
if ( !v13 ) /*0x1002a739*/
goto LABEL_132; /*0x1002a739*/
}
else
{
if ( v43 <= 6000 ) /*0x1002a71f*/
goto LABEL_133; /*0x1002a71f*/
LABEL_132:
v43 = 6000; /*0x1002a73b*/
}
LABEL_133:
v44 = dword_1076A75C + v43 + word_1076A7CE + v40; /*0x1002a740*/
if ( sub_10029F60(a1: v55) != 0 ) /*0x1002a75e*/
{
word_1076A8D4 = 0; /*0x1002a78b*/
}
else
{
v45 = word_1076A8D4; /*0x1002a760*/
if ( (unsigned __int16)word_1076A8D4 > 0x10u ) /*0x1002a769*/
v45 = 0; /*0x1002a771*/
v44 += word_102D649C[v45]; /*0x1002a77f*/
word_1076A8D4 = v45 + 1; /*0x1002a783*/
}
}
else
{
v44 = dword_1076A7F8; /*0x1002a796*/
}
if ( v44 < 0 ) /*0x1002a79e*/
{
v46 = 0; /*0x1002a7b4*/
}
else if ( v44 > 0x3FFF ) /*0x1002a7a6*/
{
v46 = 0x3FFF; /*0x1002a7b8*/
}
else
{
v46 = v44; /*0x1002a7a8*/
}
sub_10029000(a1: v46, a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1002a7ca*/
v36 = a1; /*0x1002a7d7*/
v47 = v58; /*0x1002a7eb*/
v48 = v52 & 0x7F; /*0x1002a7f2*/
a1[v58 + 24] = (8 * (v53 & 7)) | (v52 >> 7) & 7; /*0x1002a7f4*/
a1[v47 + 25] = v48; /*0x1002a7f8*/
LABEL_145:
++dword_10769C7C; /*0x1002a7fc*/
v49 = (unsigned int)(dword_10769C8C + 1) < 0x18; /*0x1002a818*/
++dword_10769C80; /*0x1002a81b*/
++dword_10769C8C; /*0x1002a821*/
if ( !v49 ) /*0x1002a826*/
dword_10769C8C = 0; /*0x1002a828*/
v50 = dword_1076A74C; /*0x1002a82e*/
if ( dword_1076A74C == 0 ) /*0x1002a837*/
{
v51 = dword_10769C88 + dword_10769C84; /*0x1002a844*/
goto LABEL_158; /*0x1002a846*/
}
if ( dword_10769C84 < (unsigned int)(unsigned __int16)word_1076A7C0 /*0x1002a861*/
|| dword_10769C84 > (unsigned int)(unsigned __int16)word_1076A7C2 )
{
v51 = dword_10769C88 + dword_10769C84; /*0x1002a8ac*/
LABEL_158:
dword_10769C84 = v51; /*0x1002a8b2*/
}
else
{
if ( dword_1076A750 != 0 && dword_10769C84 == dword_1076A750 ) /*0x1002a86f*/
{
v50 = ++dword_1076A74C; /*0x1002a871*/
dword_1076A750 = 0; /*0x1002a878*/
}
if ( ++dword_1076A754 >= v50 ) /*0x1002a88d*/
{
dword_10769C84 += dword_10769C88; /*0x1002a897*/
dword_1076A754 = 0; /*0x1002a89c*/
if ( dword_10769C84 > (unsigned int)(unsigned __int16)word_1076A7C2 ) /*0x1002a8a2*/
dword_1076A74C = 0; /*0x1002a8a4*/
}
}
if ( dword_10769C74 != 0 ) /*0x1002a8be*/
{
if ( dword_10769C74 == 2 ) /*0x1002a8e1*/
{
dword_10769C74 = 3; /*0x1002a8e6*/
return 34; /*0x1002a8f0*/
}
else
{
return 26; /*0x1002a8fd*/
}
}
else
{
v36[35] = 64; /*0x1002a8c0*/
v36[34] = 0; /*0x1002a8c3*/
dword_10769C74 = 3; /*0x1002a8ca*/
return 36; /*0x1002a8d4*/
}
}
