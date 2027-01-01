// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DE0C0
// address: 0x101de0c0
// end: 0x101de45f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101DE0C0(_DWORD *a1, int a2, unsigned int a3, int a4)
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

v5 = 0; /*0x101de0c6*/
if ( a1 == nullptr ) /*0x101de0ca*/
return -2; /*0x101de0d3*/
v7 = a1[1]; /*0x101de0d5*/
if ( v7 == 0 ) /*0x101de0da*/
return -2; /*0x101de0e4*/
if ( a2 == 5 ) /*0x101de0ec*/
{
if ( *(_BYTE *)(v7 + 17) == 1 ) /*0x101de0f2*/
{
v8 = *(_DWORD *)(v7 + 31700); /*0x101de0f4*/
if ( v8 == 0 ) /*0x101de0fc*/
{
if ( a3 == 1 ) /*0x101de103*/
{
*(_DWORD *)a4 = -1; /*0x101de10b*/
return 0; /*0x101de114*/
}
v8 = *(_DWORD *)(v7 + 31692); /*0x101de115*/
}
*(_DWORD *)a4 = v8 >> 10; /*0x101de124*/
return 0; /*0x101de126*/
}
else
{
*(_DWORD *)a4 = *(int *)(v7 + 31692) >> 10; /*0x101de139*/
return 0; /*0x101de13b*/
}
}
else if ( a2 == 10 ) /*0x101de142*/
{
return sub_10037950(a1: a4); /*0x101de14b*/
}
else if ( *(_BYTE *)v7 == 1 ) /*0x101de15a*/
{
v15 = 0; /*0x101de16c*/
switch ( a2 ) /*0x101de17d*/
{
case 41: /*0x101de17d*/
if ( *(_BYTE *)(v7 + 31852) < 4u ) /*0x101de339*/
goto LABEL_60; /*0x101de339*/
*(_DWORD *)(v7 + 31680) = 0; /*0x101de344*/
if ( a3 == 100 ) /*0x101de34a*/
{
for ( i = 0; i < 0x20; ++i ) /*0x101de34c*/
{
if ( ((1 << i) & *(_DWORD *)(v7 + 31676)) == 0 ) /*0x101de361*/
sub_101C1A90(a1, a2: i, a3: 0); /*0x101de366*/
}
result = 0; /*0x101de374*/
}
else
{
v12 = (_BYTE *)(v7 + 32060); /*0x101de37d*/
do /*0x101de3b3*/
{
if ( (*v12 & 2) == 0 ) /*0x101de387*/
{
*(_DWORD *)(v7 + 31680) |= 1 << v5; /*0x101de39e*/
sub_101C1A90(a1, a2: v5, a3: 1u); /*0x101de3a4*/
}
++v5; /*0x101de3ac*/
v12 += 24; /*0x101de3ad*/
}
while ( v5 < 0x20 ); /*0x101de3b3*/
result = 0; /*0x101de3b5*/
}
break; /*0x101de37c*/
case 48: /*0x101de17d*/
if ( *(_BYTE *)(v7 + 31852) < 4u ) /*0x101de3c5*/
goto LABEL_60; /*0x101de3c5*/
*(_DWORD *)(v7 + 31676) = 0; /*0x101de3cf*/
if ( a3 != 0 ) /*0x101de3d5*/
{
v14 = (_BYTE *)(v7 + 32060); /*0x101de40d*/
do /*0x101de443*/
{
if ( (*v14 & 1) == 0 ) /*0x101de417*/
{
*(_DWORD *)(v7 + 31676) |= 1 << v5; /*0x101de42e*/
sub_101C1A90(a1, a2: v5, a3: 1u); /*0x101de434*/
}
++v5; /*0x101de43c*/
v14 += 24; /*0x101de43d*/
}
while ( v5 < 0x20 ); /*0x101de443*/
result = 0; /*0x101de445*/
}
else
{
for ( j = 0; j < 0x20; ++j ) /*0x101de3d7*/
{
if ( ((1 << j) & *(_DWORD *)(v7 + 31680)) == 0 ) /*0x101de3f1*/
sub_101C1A90(a1, a2: j, a3: 0); /*0x101de3f6*/
}
result = 0; /*0x101de404*/
}
break; /*0x101de40c*/
case 50: /*0x101de17d*/
*(_BYTE *)(v7 + 27456) = *(_BYTE *)a4; /*0x101de237*/
*(_BYTE *)(v7 + 27457) = *(_BYTE *)(a4 + 1); /*0x101de241*/
result = 0; /*0x101de247*/
break; /*0x101de24e*/
case 53: /*0x101de17d*/
v9 = a3 << 10; /*0x101de1f6*/
if ( a3 << 10 != 0 ) /*0x101de1fb*/
{
if ( v9 >= *(_DWORD *)(v7 + 31692) + 1 ) /*0x101de21c*/
goto LABEL_60; /*0x101de21c*/
*(_DWORD *)(v7 + 504) = v9; /*0x101de223*/
result = 0; /*0x101de229*/
}
else
{
*(_DWORD *)(v7 + 504) = *(_DWORD *)(v7 + 31692) + 1; /*0x101de209*/
result = 0; /*0x101de203*/
}
break; /*0x101de212*/
case 256: /*0x101de17d*/
v10 = (_DWORD *)(v7 + 20 * a3 + 2868); /*0x101de256*/
if ( *v10 < 4u && ((unsigned __int8)byte_10664254[*v10] & *(_BYTE *)(v7 + 10)) != 0 ) /*0x101de275*/
{
if ( a3 >= 0x400 ) /*0x101de27d*/
goto LABEL_59; /*0x101de27d*/
*(_DWORD *)a4 = *v10; /*0x101de289*/
*(_DWORD *)(a4 + 16) = 50 * *(_DWORD *)(v7 + 20 * a3 + 2872); /*0x101de291*/
*(_DWORD *)(a4 + 8) = 3 * (*(_DWORD *)(v7 + 20 * a3 + 2876) - 128); /*0x101de2a0*/
*(_DWORD *)(a4 + 12) = 3 * (*(_DWORD *)(v7 + 20 * a3 + 2880) - 128); /*0x101de2b1*/
*(_DWORD *)(a4 + 4) = *(_DWORD *)(v7 + 20 * a3 + 2884); /*0x101de2b8*/
result = 0; /*0x101de2bb*/
}
else
{
result = -1; /*0x101de267*/
}
break; /*0x101de2be*/
case 257: /*0x101de17d*/
if ( a3 > 0x1F ) /*0x101de2c6*/
{
if ( a3 < 0x40 ) /*0x101de2f3*/
goto LABEL_59; /*0x101de2f3*/
if ( a3 > 0x5F || a3 - 64 > (unsigned int)*(unsigned __int8 *)(v7 + 2864) - 1 ) /*0x101de30f*/
goto LABEL_60; /*0x101de30f*/
*(_DWORD *)a4 = *(_DWORD *)(v7 + 2860) + 32 * (a3 + 134217664); /*0x101de32c*/
result = 0; /*0x101de32e*/
}
else
{
if ( a3 > (unsigned int)*(unsigned __int8 *)(v7 + 2852) - 1 ) /*0x101de2d2*/
goto LABEL_60; /*0x101de2d2*/
*(_DWORD *)a4 = *(_DWORD *)(v7 + 2848) + 32 * a3; /*0x101de2ea*/
result = 0; /*0x101de2ec*/
}
break; /*0x101de2ef*/
default:
LABEL_59:
v15 = -1; /*0x101de44e*/
LABEL_60:
result = v15; /*0x101de456*/
break; /*0x101de456*/
}
}
else
{
return -1; /*0x101de15e*/
}
return result; /*0x101de0cc*/
}
