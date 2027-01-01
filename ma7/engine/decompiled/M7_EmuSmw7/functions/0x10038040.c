// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10038040
// address: 0x10038040
// end: 0x100383df
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10038040(_DWORD *a1, int a2, unsigned int a3, int a4)
{
unsigned int v5; // edi
int result; // eax
int v7; // esi
int v8; // eax
int v9; // eax
_DWORD *v10; // eax
unsigned int i; // ebp
_BYTE *v12; // ebp
unsigned int j; // ebp
_BYTE *v14; // ebp
int v15; // [esp+Ch] [ebp+4h]

v5 = 0; /*0x10038046*/
if ( a1 == nullptr ) /*0x1003804a*/
return -2; /*0x10038053*/
v7 = a1[1]; /*0x10038055*/
if ( v7 == 0 ) /*0x1003805a*/
return -2; /*0x10038064*/
if ( a2 == 5 ) /*0x1003806c*/
{
if ( *(_BYTE *)(v7 + 17) == 1 ) /*0x10038072*/
{
v8 = *(_DWORD *)(v7 + 31700); /*0x10038074*/
if ( v8 == 0 ) /*0x1003807c*/
{
if ( a3 == 1 ) /*0x10038083*/
{
*(_DWORD *)a4 = -1; /*0x1003808b*/
return 0; /*0x10038094*/
}
v8 = *(_DWORD *)(v7 + 31692); /*0x10038095*/
}
*(_DWORD *)a4 = v8 >> 10; /*0x100380a4*/
return 0; /*0x100380a6*/
}
else
{
*(_DWORD *)a4 = *(int *)(v7 + 31692) >> 10; /*0x100380b9*/
return 0; /*0x100380bb*/
}
}
else if ( a2 == 10 ) /*0x100380c2*/
{
return sub_10037950(a1: a4); /*0x100380cb*/
}
else if ( *(_BYTE *)v7 == 1 ) /*0x100380da*/
{
v15 = 0; /*0x100380ec*/
switch ( a2 ) /*0x100380fd*/
{
case 41: /*0x100380fd*/
if ( *(_BYTE *)(v7 + 31852) < 4u ) /*0x100382b9*/
goto LABEL_60; /*0x100382b9*/
*(_DWORD *)(v7 + 31680) = 0; /*0x100382c4*/
if ( a3 == 100 ) /*0x100382ca*/
{
for ( i = 0; i < 0x20; ++i ) /*0x100382cc*/
{
if ( ((1 << i) & *(_DWORD *)(v7 + 31676)) == 0 ) /*0x100382e1*/
sub_10019920(a1, a2: i, a3: 0); /*0x100382e6*/
}
result = 0; /*0x100382f4*/
}
else
{
v12 = (_BYTE *)(v7 + 32060); /*0x100382fd*/
do /*0x10038333*/
{
if ( (*v12 & 2) == 0 ) /*0x10038307*/
{
*(_DWORD *)(v7 + 31680) |= 1 << v5; /*0x1003831e*/
sub_10019920(a1, a2: v5, a3: 1u); /*0x10038324*/
}
++v5; /*0x1003832c*/
v12 += 24; /*0x1003832d*/
}
while ( v5 < 0x20 ); /*0x10038333*/
result = 0; /*0x10038335*/
}
break; /*0x100382fc*/
case 48: /*0x100380fd*/
if ( *(_BYTE *)(v7 + 31852) < 4u ) /*0x10038345*/
goto LABEL_60; /*0x10038345*/
*(_DWORD *)(v7 + 31676) = 0; /*0x1003834f*/
if ( a3 != 0 ) /*0x10038355*/
{
v14 = (_BYTE *)(v7 + 32060); /*0x1003838d*/
do /*0x100383c3*/
{
if ( (*v14 & 1) == 0 ) /*0x10038397*/
{
*(_DWORD *)(v7 + 31676) |= 1 << v5; /*0x100383ae*/
sub_10019920(a1, a2: v5, a3: 1u); /*0x100383b4*/
}
++v5; /*0x100383bc*/
v14 += 24; /*0x100383bd*/
}
while ( v5 < 0x20 ); /*0x100383c3*/
result = 0; /*0x100383c5*/
}
else
{
for ( j = 0; j < 0x20; ++j ) /*0x10038357*/
{
if ( ((1 << j) & *(_DWORD *)(v7 + 31680)) == 0 ) /*0x10038371*/
sub_10019920(a1, a2: j, a3: 0); /*0x10038376*/
}
result = 0; /*0x10038384*/
}
break; /*0x1003838c*/
case 50: /*0x100380fd*/
*(_BYTE *)(v7 + 27456) = *(_BYTE *)a4; /*0x100381b7*/
*(_BYTE *)(v7 + 27457) = *(_BYTE *)(a4 + 1); /*0x100381c1*/
result = 0; /*0x100381c7*/
break; /*0x100381ce*/
case 53: /*0x100380fd*/
v9 = a3 << 10; /*0x10038176*/
if ( a3 << 10 != 0 ) /*0x1003817b*/
{
if ( v9 >= *(_DWORD *)(v7 + 31692) + 1 ) /*0x1003819c*/
goto LABEL_60; /*0x1003819c*/
*(_DWORD *)(v7 + 504) = v9; /*0x100381a3*/
result = 0; /*0x100381a9*/
}
else
{
*(_DWORD *)(v7 + 504) = *(_DWORD *)(v7 + 31692) + 1; /*0x10038189*/
result = 0; /*0x10038183*/
}
break; /*0x10038192*/
case 256: /*0x100380fd*/
v10 = (_DWORD *)(v7 + 20 * a3 + 2868); /*0x100381d6*/
if ( *v10 < 4u && ((unsigned __int8)byte_1032FEBC[*v10] & *(_BYTE *)(v7 + 10)) != 0 ) /*0x100381f5*/
{
if ( a3 >= 0x400 ) /*0x100381fd*/
goto LABEL_59; /*0x100381fd*/
*(_DWORD *)a4 = *v10; /*0x10038209*/
*(_DWORD *)(a4 + 16) = 50 * *(_DWORD *)(v7 + 20 * a3 + 2872); /*0x10038211*/
*(_DWORD *)(a4 + 8) = 3 * (*(_DWORD *)(v7 + 20 * a3 + 2876) - 128); /*0x10038220*/
*(_DWORD *)(a4 + 12) = 3 * (*(_DWORD *)(v7 + 20 * a3 + 2880) - 128); /*0x10038231*/
*(_DWORD *)(a4 + 4) = *(_DWORD *)(v7 + 20 * a3 + 2884); /*0x10038238*/
result = 0; /*0x1003823b*/
}
else
{
result = -1; /*0x100381e7*/
}
break; /*0x1003823e*/
case 257: /*0x100380fd*/
if ( a3 > 0x1F ) /*0x10038246*/
{
if ( a3 < 0x40 ) /*0x10038273*/
goto LABEL_59; /*0x10038273*/
if ( a3 > 0x5F || a3 - 64 > (unsigned int)*(unsigned __int8 *)(v7 + 2864) - 1 ) /*0x1003828f*/
goto LABEL_60; /*0x1003828f*/
*(_DWORD *)a4 = *(_DWORD *)(v7 + 2860) + 32 * (a3 + 134217664); /*0x100382ac*/
result = 0; /*0x100382ae*/
}
else
{
if ( a3 > (unsigned int)*(unsigned __int8 *)(v7 + 2852) - 1 ) /*0x10038252*/
goto LABEL_60; /*0x10038252*/
*(_DWORD *)a4 = *(_DWORD *)(v7 + 2848) + 32 * a3; /*0x1003826a*/
result = 0; /*0x1003826c*/
}
break; /*0x1003826f*/
default:
LABEL_59:
v15 = -1; /*0x100383ce*/
LABEL_60:
result = v15; /*0x100383d6*/
break; /*0x100383d6*/
}
}
else
{
return -1; /*0x100380de*/
}
return result; /*0x1003804c*/
}
