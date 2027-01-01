// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025DF30
// address: 0x1025df30
// end: 0x1025e8b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025DF30(int a1)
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
int v20; // ecx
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
int v31; // edi
char *v32; // ebp
_WORD *v33; // ebx
char v34; // cl
__int16 v35; // ax
int v36; // ecx
__int16 v37; // ax
__int16 v38; // ax
int v39; // [esp-24h] [ebp-5Ch]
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

v1 = a1; /*0x1025df3e*/
v2 = a1 == 0; /*0x1025df44*/
LOWORD(a1) = 128; /*0x1025df48*/
if ( v2 ) /*0x1025df51*/
{
if ( dword_10AAB4AC != 0 ) /*0x1025e4b4*/
{
result = sub_1023C730(a1: 0x2F9u, a2: 0x2F9u); /*0x1025e4c4*/
if ( result < 0 ) /*0x1025e4ce*/
return result; /*0x1025e4ce*/
result = sub_1023C730(a1: 0x2FCu, a2: 0x2FCu); /*0x1025e4de*/
if ( result < 0 ) /*0x1025e4e8*/
return result; /*0x1025e4e8*/
sub_1023C730(a1: 0x29Eu, a2: 0x2A6u); /*0x1025e4f8*/
v12 = sub_1023C820(); /*0x1025e504*/
if ( v12 < 0 ) /*0x1025e50b*/
goto LABEL_53; /*0x1025e50b*/
v12 = sub_1023C8F0(a1: 0x29Eu, a2: 0x2F6u); /*0x1025e554*/
if ( v12 < 0 ) /*0x1025e55b*/
goto LABEL_53; /*0x1025e55b*/
result = sub_1023C380(a1: 670, a2: (int)&unk_107420F4, a3: 0x36u); /*0x1025e56d*/
if ( result < 0 ) /*0x1025e577*/
return result; /*0x1025e577*/
result = sub_1023C380(a1: 679, a2: (int)&unk_10742130, a3: 0x1E0u); /*0x1025e58c*/
if ( result < 0 ) /*0x1025e596*/
return result; /*0x1025e596*/
result = sub_1023C4F0(a1: 679, a2: (int)&unk_10742310, a3: 0xA0u); /*0x1025e5ab*/
if ( result < 0 ) /*0x1025e5b5*/
return result; /*0x1025e5b5*/
v12 = sub_1023C8F0(a1: 0, a2: 0); /*0x1025e5c2*/
if ( v12 < 0 ) /*0x1025e5c9*/
goto LABEL_53; /*0x1025e5c9*/
dword_10AAB4AC = dword_10AAA270; /*0x1025e609*/
}
if ( dword_10AAB510 != 0 ) /*0x1025e615*/
{
for ( i = 0; i < 4; ++i ) /*0x1025e64d*/
{
*(&v52 + 2 * i) = 0; /*0x1025e650*/
*(&v53 + 2 * i) = 0; /*0x1025e654*/
}
}
else
{
v22 = dword_10AAB418; /*0x1025e617*/
v23 = 0; /*0x1025e61d*/
v24 = dword_10AAB418 + 4; /*0x1025e61f*/
do /*0x1025e649*/
{
v25 = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 15; /*0x1025e632*/
*(&v52 + 2 * v23) = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 23; /*0x1025e63a*/
*(&v53 + 2 * v23++) = v25; /*0x1025e63e*/
v24 += 24; /*0x1025e643*/
}
while ( v23 < 4 ); /*0x1025e649*/
}
if ( dword_10AAB4BC == 0 || dword_10AAB504 != 0 ) /*0x1025e66c*/
{
v56 = 0; /*0x1025e6a5*/
v57 = 0; /*0x1025e6a9*/
v58 = 0; /*0x1025e6ad*/
v59 = 0; /*0x1025e6b1*/
}
else
{
if ( dword_10AAB4A0 == 0x10000 ) /*0x1025e67a*/
LOWORD(v27) = 0x7FFF; /*0x1025e67c*/
else
v27 = dword_10AAB4A0 >> 1; /*0x1025e683*/
for ( j = 4; j < 6; ++j ) /*0x1025e685*/
{
*(&v52 + 2 * j) = BYTE1(v27); /*0x1025e695*/
*(&v53 + 2 * j) = v27; /*0x1025e699*/
}
}
v60 = 0; /*0x1025e6c1*/
v61 = 0; /*0x1025e6c5*/
v62 = 0; /*0x1025e6c9*/
v63 = 0; /*0x1025e6cd*/
v64 = 0; /*0x1025e6d1*/
v65 = 0; /*0x1025e6d5*/
result = sub_1023C4F0(a1: 670, a2: (int)&v52, a3: 0x12u); /*0x1025e6d9*/
if ( result >= 0 ) /*0x1025e6e3*/
{
result = sub_1023C4F0(a1: 761, a2: (int)&a1, a3: 2u); /*0x1025e6f5*/
if ( result >= 0 ) /*0x1025e6ff*/
{
result = sub_1023C4F0(a1: 764, a2: (int)&a1, a3: 2u); /*0x1025e711*/
v51 = result; /*0x1025e71b*/
if ( result >= 0 ) /*0x1025e71f*/
{
if ( dword_10AAB510 == 0 ) /*0x1025e72b*/
{
v42 = 0; /*0x1025e731*/
v29 = (char *)&unk_10AAB588; /*0x1025e735*/
v30 = 0; /*0x1025e73a*/
v31 = 655; /*0x1025e73c*/
v32 = (char *)&unk_10AAAAA4; /*0x1025e741*/
v48 = (char *)&unk_10AAB588; /*0x1025e746*/
v45 = 4; /*0x1025e74a*/
do /*0x1025e897*/
{
if ( sub_10272F90(a1: v29) == 4 && sub_1020E6D0(a1: (int)v29) ) /*0x1025e765*/
{
v33 = *(_WORD **)(v42 + dword_10AAB418 + 4); /*0x1025e77e*/
v34 = *v32; /*0x1025e787*/
v52 = v32[1]; /*0x1025e78a*/
v54 = v52; /*0x1025e78e*/
v53 = v34; /*0x1025e7a1*/
v55 = v34; /*0x1025e7a5*/
sub_1023C4F0(a1: 643 - v30, a2: (int)&v52, a3: 2u); /*0x1025e7a9*/
sub_1023C4F0(a1: 650 - v30, a2: (int)&v54, a3: 2u); /*0x1025e7bd*/
v35 = 16 * v33[23]; /*0x1025e7c8*/
v53 = 16 * *((_BYTE *)v33 + 46); /*0x1025e7cc*/
v52 = HIBYTE(v35); /*0x1025e7d9*/
v36 = dword_107950D0[2 * v30]; /*0x1025e7e1*/
v37 = 16 * v33[48]; /*0x1025e7e8*/
v55 = 16 * *((_BYTE *)v33 + 96); /*0x1025e7ec*/
v54 = HIBYTE(v37); /*0x1025e7fb*/
sub_1023C4F0(a1: v36, a2: (int)&v52, a3: 2u); /*0x1025e7ff*/
sub_1023C4F0(a1: dword_107950D4[2 * v30], a2: (int)&v54, a3: 2u); /*0x1025e813*/
v38 = (__int16)v33[24] >> 1; /*0x1025e81e*/
v52 = HIBYTE(v38); /*0x1025e835*/
v53 = v38; /*0x1025e835*/
sub_1023C4F0(a1: v31 - 1, a2: (int)&v52, a3: 2u); /*0x1025e839*/
sub_1023C4F0(a1: v31, a2: (int)&v52, a3: 2u); /*0x1025e846*/
sub_1023C4F0(a1: v31 + 7, a2: (int)&v52, a3: 2u); /*0x1025e859*/
sub_1023C4F0(a1: v31 + 8, a2: (int)&v52, a3: 2u); /*0x1025e869*/
v29 = v48; /*0x1025e871*/
}
v42 += 24; /*0x1025e875*/
v29 += 176; /*0x1025e87e*/
++v30; /*0x1025e884*/
v32 += 472; /*0x1025e885*/
v31 += 2; /*0x1025e88b*/
v2 = v45 == 1; /*0x1025e88e*/
v48 = v29; /*0x1025e88f*/
--v45; /*0x1025e893*/
}
while ( !v2 ); /*0x1025e897*/
}
return v51; /*0x1025e89d*/
}
}
}
}
else
{
if ( v1 != 4 ) /*0x1025df5a*/
{
if ( v1 != 0xFFFF ) /*0x1025df65*/
return -2; /*0x1025df71*/
result = sub_1023C730(a1: 0x2F9u, a2: 0x2F9u); /*0x1025df8e*/
if ( result >= 0 ) /*0x1025df98*/
{
result = sub_1023C730(a1: 0x2FCu, a2: 0x2FCu); /*0x1025dfa8*/
if ( result >= 0 ) /*0x1025dfb2*/
{
sub_100062D0(dwMilliseconds: 7u); /*0x1025dfba*/
result = sub_1023C8F0(a1: 0x29Eu, a2: 0x2F6u); /*0x1025dfc9*/
if ( result >= 0 ) /*0x1025dfd3*/
{
result = sub_1023C380(a1: 670, a2: (int)&unk_10743880, a3: 0xCu); /*0x1025dfe5*/
if ( result >= 0 ) /*0x1025dfef*/
{
result = sub_1023C600(a1: 0x2A0u, a2: 0x2F6u); /*0x1025dfff*/
if ( result >= 0 ) /*0x1025e009*/
{
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025e011*/
v49 = result; /*0x1025e01b*/
if ( result >= 0 ) /*0x1025e01f*/
{
sub_1023C4F0(a1: 761, a2: (int)&a1, a3: 2u); /*0x1025e031*/
sub_1023C4F0(a1: 764, a2: (int)&a1, a3: 2u); /*0x1025e042*/
if ( dword_10AAB510 == 0 ) /*0x1025e051*/
{
v40 = 0; /*0x1025e057*/
v4 = (char *)&unk_10AAB588; /*0x1025e05b*/
v5 = 0; /*0x1025e060*/
v6 = 654; /*0x1025e062*/
v7 = (char *)&unk_10AAAAA0; /*0x1025e067*/
v43 = (char *)&unk_10AAB588; /*0x1025e06c*/
v46 = 4; /*0x1025e070*/
do /*0x1025e17f*/
{
if ( sub_10272F90(a1: v4) == 4 && sub_1020E6D0(a1: (int)v4) ) /*0x1025e08b*/
{
v8 = *(_DWORD *)(v40 + dword_10AAB418 + 4); /*0x1025e0a5*/
v9 = v7[1]; /*0x1025e0ac*/
v53 = *v7; /*0x1025e0b1*/
v55 = v53; /*0x1025e0b5*/
v52 = v9; /*0x1025e0c8*/
v54 = v9; /*0x1025e0cc*/
sub_1023C4F0(a1: 643 - v5, a2: (int)&v52, a3: 2u); /*0x1025e0d0*/
sub_1023C4F0(a1: 650 - v5, a2: (int)&v54, a3: 2u); /*0x1025e0e4*/
v10 = 16 * *(_WORD *)(v8 + 46); /*0x1025e0ef*/
v53 = 16 * *(_BYTE *)(v8 + 46); /*0x1025e0f3*/
v52 = HIBYTE(v10); /*0x1025e100*/
v11 = 16 * *(_WORD *)(v8 + 96); /*0x1025e108*/
v55 = 16 * *(_BYTE *)(v8 + 96); /*0x1025e110*/
v39 = dword_107950D0[2 * v5]; /*0x1025e121*/
v54 = HIBYTE(v11); /*0x1025e122*/
sub_1023C4F0(a1: v39, a2: (int)&v52, a3: 2u); /*0x1025e126*/
sub_1023C4F0(a1: dword_107950D4[2 * v5], a2: (int)&v54, a3: 2u); /*0x1025e13a*/
sub_1023C730(a1: v6, a2: v6 + 1); /*0x1025e144*/
sub_1023C730(a1: v6 + 8, a2: v6 + 9); /*0x1025e151*/
v4 = v43; /*0x1025e156*/
}
v40 += 24; /*0x1025e15d*/
v4 += 176; /*0x1025e166*/
++v5; /*0x1025e16c*/
v7 += 472; /*0x1025e16d*/
v6 += 2; /*0x1025e173*/
v2 = v46 == 1; /*0x1025e176*/
v43 = v4; /*0x1025e177*/
--v46; /*0x1025e17b*/
}
while ( !v2 ); /*0x1025e17f*/
}
dword_10AAB4AC = dword_10AAA270; /*0x1025e18d*/
return v49; /*0x1025e192*/
}
}
}
}
}
}
return result; /*0x1025df83*/
}
result = sub_1023C730(a1: 0x2F9u, a2: 0x2F9u); /*0x1025e1ae*/
if ( result < 0 ) /*0x1025e1b8*/
return result; /*0x1025e1b8*/
result = sub_1023C730(a1: 0x2FCu, a2: 0x2FCu); /*0x1025e1c8*/
if ( result < 0 ) /*0x1025e1d2*/
return result; /*0x1025e1d2*/
sub_100062D0(dwMilliseconds: 6u); /*0x1025e1da*/
v12 = sub_1023C8F0(a1: 0x29Eu, a2: 0x2F6u); /*0x1025e1ee*/
if ( v12 < 0 ) /*0x1025e1f5*/
{
LABEL_53:
sub_1023C4F0(a1: 761, a2: (int)&a1, a3: 2u); /*0x1025e50d*/
sub_1023C4F0(a1: 764, a2: (int)&a1, a3: 2u); /*0x1025e52a*/
return v12; /*0x1025e544*/
}
if ( (_BYTE)dword_10AAB4B0 != 0 ) /*0x1025e23a*/
{
if ( dword_10AAB4B4 != 0 ) /*0x1025e2a4*/
result = sub_1023C380(a1: 670, a2: (int)&unk_10741E20, a3: 0x216u); /*0x1025e2b7*/
else
result = sub_1023C380(a1: 670, a2: (int)&unk_10741C08, a3: 0x216u); /*0x1025e2ab*/
if ( result < 0 ) /*0x1025e2c1*/
return result; /*0x1025e2c1*/
if ( BYTE1(dword_10AAB4B0) != 0 ) /*0x1025e2d0*/
{
if ( BYTE1(dword_10AAB4B0) == 2 ) /*0x1025e2d5*/
result = sub_1023C4F0(a1: 670, a2: (int)byte_10AB5418, a3: 0xB2u); /*0x1025e2e1*/
}
else
{
result = sub_1023C4F0(a1: 670, a2: (int)&unk_10740528, a3: 0xB2u); /*0x1025e2f2*/
}
if ( result < 0 ) /*0x1025e2fc*/
return result; /*0x1025e2fc*/
}
else
{
result = sub_1023C380(a1: 670, a2: (int)&unk_107419F0, a3: 0x216u); /*0x1025e246*/
if ( result < 0 ) /*0x1025e250*/
return result; /*0x1025e250*/
if ( BYTE1(dword_10AAB4B0) != 0 ) /*0x1025e25f*/
{
if ( BYTE1(dword_10AAB4B0) == 2 ) /*0x1025e264*/
result = sub_1023C4F0(a1: 670, a2: (int)byte_10AB5418, a3: 0xB2u); /*0x1025e270*/
}
else
{
result = sub_1023C4F0(a1: 670, a2: (int)&unk_107423B0, a3: 0xB2u); /*0x1025e281*/
}
if ( result < 0 ) /*0x1025e28b*/
return result; /*0x1025e28b*/
}
v12 = sub_1023C8F0(a1: 0, a2: 0); /*0x1025e30c*/
if ( v12 < 0 ) /*0x1025e312*/
goto LABEL_53; /*0x1025e312*/
result = sub_1023C4F0(a1: 761, a2: (int)&a1, a3: 2u); /*0x1025e322*/
if ( result >= 0 ) /*0x1025e32c*/
{
result = sub_1023C4F0(a1: 764, a2: (int)&a1, a3: 2u); /*0x1025e33e*/
v50 = result; /*0x1025e348*/
if ( result >= 0 ) /*0x1025e34c*/
{
if ( dword_10AAB510 == 0 ) /*0x1025e358*/
{
v41 = 0; /*0x1025e35e*/
v13 = (char *)&unk_10AAB588; /*0x1025e362*/
v14 = 0; /*0x1025e367*/
v15 = 654; /*0x1025e369*/
v16 = (char *)&unk_10AAAAA2; /*0x1025e36e*/
v47 = (char *)&unk_10AAB588; /*0x1025e373*/
v44 = 4; /*0x1025e377*/
do /*0x1025e487*/
{
if ( sub_10272F90(a1: v13) == 4 && sub_1020E6D0(a1: (int)v13) ) /*0x1025e393*/
{
v17 = v16[1]; /*0x1025e3a9*/
v18 = *(_DWORD *)(v41 + dword_10AAB418 + 4); /*0x1025e3b2*/
v53 = *v16; /*0x1025e3b9*/
v55 = v53; /*0x1025e3bd*/
v52 = v17; /*0x1025e3c1*/
v54 = v17; /*0x1025e3c5*/
sub_1023C4F0(a1: 643 - v14, a2: (int)&v52, a3: 2u); /*0x1025e3d8*/
sub_1023C4F0(a1: 650 - v14, a2: (int)&v54, a3: 2u); /*0x1025e3ec*/
v19 = 16 * *(_WORD *)(v18 + 46); /*0x1025e3f7*/
v53 = 16 * *(_BYTE *)(v18 + 46); /*0x1025e3fb*/
v52 = HIBYTE(v19); /*0x1025e408*/
v20 = dword_107950D0[2 * v14]; /*0x1025e410*/
v21 = 16 * *(_WORD *)(v18 + 96); /*0x1025e417*/
v55 = 16 * *(_BYTE *)(v18 + 96); /*0x1025e41b*/
v54 = HIBYTE(v21); /*0x1025e42a*/
sub_1023C4F0(a1: v20, a2: (int)&v52, a3: 2u); /*0x1025e42e*/
sub_1023C4F0(a1: dword_107950D4[2 * v14], a2: (int)&v54, a3: 2u); /*0x1025e442*/
sub_1023C730(a1: v15, a2: v15 + 1); /*0x1025e44c*/
sub_1023C730(a1: v15 + 8, a2: v15 + 9); /*0x1025e459*/
v13 = v47; /*0x1025e45e*/
}
v41 += 24; /*0x1025e465*/
v13 += 176; /*0x1025e46e*/
++v14; /*0x1025e474*/
v16 += 472; /*0x1025e475*/
v15 += 2; /*0x1025e47b*/
v2 = v44 == 1; /*0x1025e47e*/
v47 = v13; /*0x1025e47f*/
--v44; /*0x1025e483*/
}
while ( !v2 ); /*0x1025e487*/
}
dword_10AAB4AC = dword_10AAA270; /*0x1025e49a*/
return v50; /*0x1025e493*/
}
}
}
return result; /*0x1025df67*/
}
