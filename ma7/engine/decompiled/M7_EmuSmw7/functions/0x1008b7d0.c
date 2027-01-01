// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008B7D0
// address: 0x1008b7d0
// end: 0x1008ba5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008B7D0(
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

v10 = *(unsigned __int8 *)(a1 + 1); /*0x1008b7da*/
v11 = (unsigned __int8)*(_DWORD *)a1; /*0x1008b7de*/
if ( *(_BYTE *)(a1 + 1) != 0 && v10 != 1 || a3 >= 0x80 || a9 == 0 || a10 < 0xE ) /*0x1008b812*/
return -2; /*0x1008ba55*/
v12 = (unsigned int *)(dword_10971C18 + 552 * (unsigned __int8)byte_10363D90[4 * v10 + v11]); /*0x1008b833*/
if ( a2 >= 0x80 ) /*0x1008b83b*/
{
if ( a2 - 128 >= 0x10 ) /*0x1008b8a1*/
return -2; /*0x1008b8a1*/
v13 = sub_100B5CD0(a1: v11, a2: a2 - 128, a3); /*0x1008b8a6*/
v14 = v13; /*0x1008b8ae*/
LABEL_19:
v27 = v13 & 0x8000; /*0x1008b8b0*/
if ( (v13 & 0x8000) != 0 ) /*0x1008b8b9*/
return -3; /*0x1008b8b9*/
goto LABEL_20; /*0x1008b8b9*/
}
if ( a2 >= 0x10 ) /*0x1008b840*/
return -2; /*0x1008b840*/
v13 = sub_100B5C70(a1: v11, a2, a3); /*0x1008b845*/
v14 = v13; /*0x1008b84a*/
if ( (a4 & 2) == 0 ) /*0x1008b857*/
goto LABEL_19; /*0x1008b857*/
v27 = v13 & 0x8000; /*0x1008b85e*/
if ( (v13 & 0x8000) != 0 ) /*0x1008b862*/
{
if ( (v13 & 0x4000) == 0 ) /*0x1008b86a*/
return -3; /*0x1008b86c*/
}
else if ( v12[3] >= 0x20 ) /*0x1008b87d*/
{
return -3; /*0x1008b87d*/
}
if ( a7 > a8 || a8 > 0x7F ) /*0x1008b88c*/
return -2; /*0x1008b89a*/
LABEL_20:
v26 = *v12; /*0x1008b8bb*/
if ( v12[1] < a10 || v12[2] >= 0x400 ) /*0x1008b8d1*/
return -3; /*0x1008b8d1*/
if ( (a4 & 1) != 0 ) /*0x1008b8de*/
{
if ( a6 > 0x1C && a6 < 0x80 || a6 > 0xFF ) /*0x1008b8f5*/
return -2; /*0x1008b8f5*/
v16 = sub_100B5C10(a1: v11, a2: a6); /*0x1008b8f9*/
if ( v16 == 0 ) /*0x1008b903*/
return -1; /*0x1008b90f*/
v17 = a9; /*0x1008b910*/
*(_BYTE *)(a9 + 8) = v16 >> 9; /*0x1008b91b*/
*(_BYTE *)(a9 + 9) = v16 >> 1; /*0x1008b91e*/
}
else
{
v17 = a9; /*0x1008b923*/
}
result = sub_10096F80(a1: v26, a2: v17, a3: a10); /*0x1008b932*/
if ( result >= 0 ) /*0x1008b93c*/
{
if ( a2 >= 0x80 ) /*0x1008b948*/
{
sub_100B5CA0(a1: v11, a2: a2 - 128, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1008ba0a*/
}
else if ( (a4 & 2) != 0 ) /*0x1008b953*/
{
if ( v27 != 0 ) /*0x1008b95f*/
{
v20 = v14 & 0xFFFF3FFF; /*0x1008b9a5*/
}
else
{
sub_100B5C40(a1: v11, a2, a3, a4: *((_WORD *)v12 + 6) | 0xC000); /*0x1008b972*/
v18 = v12[3]; /*0x1008b977*/
v19 = v18 + 1; /*0x1008b97a*/
v20 = v18 & 0xFFFF3FFF; /*0x1008b980*/
v12[3] = v19; /*0x1008b986*/
for ( i = 0; i <= 0x7F; ++i ) /*0x1008b989*/
sub_100B5D00(a1: v11, a2: v20, a3: i, a4: 0); /*0x1008b995*/
}
for ( j = a7; j <= a8; ++j ) /*0x1008b9b7*/
sub_100B5D00(a1: v11, a2: v20, a3: j, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1008b9cc*/
}
else
{
sub_100B5C40(a1: v11, a2, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1008b9f0*/
}
sub_100B5D30(a1: v11, a2: v12[2], a3: v26, a4: a5, a5: a4 & 1); /*0x1008ba26*/
v23 = (a10 + 1) & 0xFFFFFFFE; /*0x1008ba3c*/
v24 = v23 + *v12; /*0x1008ba3f*/
v25 = v12[1] - v23; /*0x1008ba41*/
++v12[2]; /*0x1008ba43*/
*v12 = v24; /*0x1008ba46*/
v12[1] = v25; /*0x1008ba48*/
return 0; /*0x1008ba4e*/
}
return result; /*0x1008b874*/
}
