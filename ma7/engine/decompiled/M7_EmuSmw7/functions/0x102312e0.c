// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102312E0
// address: 0x102312e0
// end: 0x1023156f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102312E0(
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

v10 = *(unsigned __int8 *)(a1 + 1); /*0x102312ea*/
v11 = (unsigned __int8)*(_DWORD *)a1; /*0x102312ee*/
if ( *(_BYTE *)(a1 + 1) != 0 && v10 != 1 || a3 >= 0x80 || a9 == 0 || a10 < 0xE ) /*0x10231322*/
return -2; /*0x10231565*/
v12 = (unsigned int *)(dword_10A8CC70 + 552 * (unsigned __int8)byte_10698120[4 * v10 + v11]); /*0x10231343*/
if ( a2 >= 0x80 ) /*0x1023134b*/
{
if ( a2 - 128 >= 0x10 ) /*0x102313b1*/
return -2; /*0x102313b1*/
v13 = sub_10259E80(a1: v11, a2: a2 - 128, a3); /*0x102313b6*/
v14 = v13; /*0x102313be*/
LABEL_19:
v27 = v13 & 0x8000; /*0x102313c0*/
if ( (v13 & 0x8000) != 0 ) /*0x102313c9*/
return -3; /*0x102313c9*/
goto LABEL_20; /*0x102313c9*/
}
if ( a2 >= 0x10 ) /*0x10231350*/
return -2; /*0x10231350*/
v13 = sub_10259E20(a1: v11, a2, a3); /*0x10231355*/
v14 = v13; /*0x1023135a*/
if ( (a4 & 2) == 0 ) /*0x10231367*/
goto LABEL_19; /*0x10231367*/
v27 = v13 & 0x8000; /*0x1023136e*/
if ( (v13 & 0x8000) != 0 ) /*0x10231372*/
{
if ( (v13 & 0x4000) == 0 ) /*0x1023137a*/
return -3; /*0x1023137c*/
}
else if ( v12[3] >= 0x20 ) /*0x1023138d*/
{
return -3; /*0x1023138d*/
}
if ( a7 > a8 || a8 > 0x7F ) /*0x1023139c*/
return -2; /*0x102313aa*/
LABEL_20:
v26 = *v12; /*0x102313cb*/
if ( v12[1] < a10 || v12[2] >= 0x400 ) /*0x102313e1*/
return -3; /*0x102313e1*/
if ( (a4 & 1) != 0 ) /*0x102313ee*/
{
if ( a6 > 0x1C && a6 < 0x80 || a6 > 0xFF ) /*0x10231405*/
return -2; /*0x10231405*/
v16 = sub_10259DC0(a1: v11, a2: a6); /*0x10231409*/
if ( v16 == 0 ) /*0x10231413*/
return -1; /*0x1023141f*/
v17 = a9; /*0x10231420*/
*(_BYTE *)(a9 + 8) = v16 >> 9; /*0x1023142b*/
*(_BYTE *)(a9 + 9) = v16 >> 1; /*0x1023142e*/
}
else
{
v17 = a9; /*0x10231433*/
}
result = sub_1023BB80(a1: v26, a2: v17, a3: a10); /*0x10231442*/
if ( result >= 0 ) /*0x1023144c*/
{
if ( a2 >= 0x80 ) /*0x10231458*/
{
sub_10259E50(a1: v11, a2: a2 - 128, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1023151a*/
}
else if ( (a4 & 2) != 0 ) /*0x10231463*/
{
if ( v27 != 0 ) /*0x1023146f*/
{
v20 = v14 & 0xFFFF3FFF; /*0x102314b5*/
}
else
{
sub_10259DF0(a1: v11, a2, a3, a4: *((_WORD *)v12 + 6) | 0xC000); /*0x10231482*/
v18 = v12[3]; /*0x10231487*/
v19 = v18 + 1; /*0x1023148a*/
v20 = v18 & 0xFFFF3FFF; /*0x10231490*/
v12[3] = v19; /*0x10231496*/
for ( i = 0; i <= 0x7F; ++i ) /*0x10231499*/
sub_10259EB0(a1: v11, a2: v20, a3: i, a4: 0); /*0x102314a5*/
}
for ( j = a7; j <= a8; ++j ) /*0x102314c7*/
sub_10259EB0(a1: v11, a2: v20, a3: j, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x102314dc*/
}
else
{
sub_10259DF0(a1: v11, a2, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x10231500*/
}
sub_10259EE0(a1: v11, a2: v12[2], a3: v26, a4: a5, a5: a4 & 1); /*0x10231536*/
v23 = (a10 + 1) & 0xFFFFFFFE; /*0x1023154c*/
v24 = v23 + *v12; /*0x1023154f*/
v25 = v12[1] - v23; /*0x10231551*/
++v12[2]; /*0x10231553*/
*v12 = v24; /*0x10231556*/
v12[1] = v25; /*0x10231558*/
return 0; /*0x1023155e*/
}
return result; /*0x10231384*/
}
