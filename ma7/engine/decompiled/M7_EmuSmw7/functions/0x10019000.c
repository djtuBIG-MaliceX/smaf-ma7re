// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019000
// address: 0x10019000
// end: 0x1001928f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019000(
int a1,
unsigned int a2,
unsigned int a3,
char a4,
__int16 a5,
unsigned int a6,
unsigned int a7,
unsigned int a8,
int a9,
unsigned int a10)
{
int v10; // eax
int v11; // edi
unsigned int *v12; // esi
int v13; // eax
int v14; // ebp
int result; // eax
unsigned int v16; // eax
int v17; // ecx
unsigned int v18; // ebp
unsigned int v19; // ecx
unsigned int v20; // ebp
unsigned int i; // ebx
unsigned int j; // ebx
unsigned int v23; // eax
unsigned int v24; // edx
unsigned int v25; // ecx
unsigned int v26; // [esp+4h] [ebp-8h]
int v27; // [esp+10h] [ebp+4h]

v10 = *(unsigned __int8 *)(a1 + 1); /*0x1001900a*/
v11 = (unsigned __int8)*(_DWORD *)a1; /*0x1001900e*/
if ( *(_BYTE *)(a1 + 1) != 0 && v10 != 1 || a3 >= 0x80 || a9 == 0 || a10 < 0xE ) /*0x10019042*/
return -2; /*0x10019285*/
v12 = (unsigned int *)(dword_107CBBA0 + 552 * (unsigned __int8)byte_10295B20[4 * v10 + v11]); /*0x10019063*/
if ( a2 >= 0x80 ) /*0x1001906b*/
{
if ( a2 - 128 >= 0x10 ) /*0x100190d1*/
return -2; /*0x100190d1*/
v13 = sub_1004E1B0(a1: v11, a2: a2 - 128, a3); /*0x100190d6*/
v14 = v13; /*0x100190de*/
LABEL_19:
v27 = v13 & 0x8000; /*0x100190e0*/
if ( (v13 & 0x8000) != 0 ) /*0x100190e9*/
return -3; /*0x100190e9*/
goto LABEL_20; /*0x100190e9*/
}
if ( a2 >= 0x10 ) /*0x10019070*/
return -2; /*0x10019070*/
v13 = sub_1004E150(a1: v11, a2, a3); /*0x10019075*/
v14 = v13; /*0x1001907a*/
if ( (a4 & 2) == 0 ) /*0x10019087*/
goto LABEL_19; /*0x10019087*/
v27 = v13 & 0x8000; /*0x1001908e*/
if ( (v13 & 0x8000) != 0 ) /*0x10019092*/
{
if ( (v13 & 0x4000) == 0 ) /*0x1001909a*/
return -3; /*0x1001909c*/
}
else if ( v12[3] >= 0x20 ) /*0x100190ad*/
{
return -3; /*0x100190ad*/
}
if ( a7 > a8 || a8 > 0x7F ) /*0x100190bc*/
return -2; /*0x100190ca*/
LABEL_20:
v26 = *v12; /*0x100190eb*/
if ( v12[1] < a10 || v12[2] >= 0x400 ) /*0x10019101*/
return -3; /*0x10019101*/
if ( (a4 & 1) != 0 ) /*0x1001910e*/
{
if ( a6 > 0x1C && a6 < 0x80 || a6 > 0xFF ) /*0x10019125*/
return -2; /*0x10019125*/
v16 = sub_1004E0F0(a1: v11, a2: a6); /*0x10019129*/
if ( v16 == 0 ) /*0x10019133*/
return -1; /*0x1001913f*/
v17 = a9; /*0x10019140*/
*(_BYTE *)(a9 + 8) = v16 >> 9; /*0x1001914b*/
*(_BYTE *)(a9 + 9) = v16 >> 1; /*0x1001914e*/
}
else
{
v17 = a9; /*0x10019153*/
}
result = sub_100247B0(a1: v26, a2: v17, a3: a10); /*0x10019162*/
if ( result >= 0 ) /*0x1001916c*/
{
if ( a2 >= 0x80 ) /*0x10019178*/
{
sub_1004E180(a1: v11, a2: a2 - 128, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1001923a*/
}
else if ( (a4 & 2) != 0 ) /*0x10019183*/
{
if ( v27 != 0 ) /*0x1001918f*/
{
v20 = v14 & 0xFFFF3FFF; /*0x100191d5*/
}
else
{
sub_1004E120(a1: v11, a2, a3, a4: *((_WORD *)v12 + 6) | 0xC000); /*0x100191a2*/
v18 = v12[3]; /*0x100191a7*/
v19 = v18 + 1; /*0x100191aa*/
v20 = v18 & 0xFFFF3FFF; /*0x100191b0*/
v12[3] = v19; /*0x100191b6*/
for ( i = 0; i <= 0x7F; ++i ) /*0x100191b9*/
sub_1004E1E0(a1: v11, a2: v20, a3: i, a4: 0); /*0x100191c5*/
}
for ( j = a7; j <= a8; ++j ) /*0x100191e7*/
sub_1004E1E0(a1: v11, a2: v20, a3: j, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x100191fc*/
}
else
{
sub_1004E120(a1: v11, a2, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x10019220*/
}
sub_1004E210(a1: v11, a2: v12[2], a3: v26, a4: a5, a5: a4 & 1); /*0x10019256*/
v23 = (a10 + 1) & 0xFFFFFFFE; /*0x1001926c*/
v24 = v23 + *v12; /*0x1001926f*/
v25 = v12[1] - v23; /*0x10019271*/
++v12[2]; /*0x10019273*/
*v12 = v24; /*0x10019276*/
v12[1] = v25; /*0x10019278*/
return 0; /*0x1001927e*/
}
return result; /*0x100190a4*/
}
