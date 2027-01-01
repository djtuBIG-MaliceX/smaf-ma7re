// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF200
// address: 0x101ff200
// end: 0x101ff300
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF200(char a1, unsigned int *a2)
{
unsigned int *v2; // edx
int v4; // ebp
_BYTE *v5; // eax
int i; // ecx
unsigned int v7; // ecx
unsigned int v8; // eax
unsigned int v9; // esi
unsigned int v10; // ecx
unsigned int v11; // eax
unsigned int v12; // edi
unsigned int *v13; // ecx
int v14; // ebp
unsigned int v15; // eax
unsigned int v16; // ebx
unsigned int *v17; // [esp+0h] [ebp-18h]
int v18; // [esp+4h] [ebp-14h]
_DWORD v19[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v20; // [esp+1Ch] [ebp+4h]

v2 = a2; /*0x101ff200*/
if ( *a2 > 4 ) /*0x101ff213*/
return -2; /*0x101ff215*/
v4 = 112 * (a1 & 3) + dword_10A6C2F0; /*0x101ff228*/
v18 = v4; /*0x101ff22b*/
v5 = (_BYTE *)(v4 + 76); /*0x101ff22f*/
for ( i = 4; i != 0; --i ) /*0x101ff232*/
{
*v5 = 0; /*0x101ff237*/
v5 += 8; /*0x101ff23a*/
}
v7 = a2[2]; /*0x101ff243*/
v19[0] = a2[1]; /*0x101ff246*/
v8 = a2[3]; /*0x101ff24a*/
v9 = *a2; /*0x101ff24e*/
v19[1] = v7; /*0x101ff250*/
v10 = a2[4]; /*0x101ff254*/
v19[2] = v8; /*0x101ff257*/
v11 = 0; /*0x101ff25b*/
v19[3] = v10; /*0x101ff260*/
if ( v9 != 0 ) /*0x101ff264*/
{
do /*0x101ff27d*/
{
if ( v19[v11] > *(_DWORD *)(v4 + 16) ) /*0x101ff274*/
return -2; /*0x101ff2f6*/
++v11; /*0x101ff27a*/
}
while ( v11 < v9 ); /*0x101ff27d*/
v12 = 1; /*0x101ff283*/
v13 = v19; /*0x101ff288*/
v14 = v4 + 72; /*0x101ff28c*/
do /*0x101ff2e0*/
{
v15 = *v13; /*0x101ff292*/
v16 = v12; /*0x101ff294*/
v20 = v12; /*0x101ff296*/
if ( v12 < v9 ) /*0x101ff29a*/
{
do /*0x101ff2c5*/
{
v17 = &v19[v16]; /*0x101ff2a4*/
if ( v15 > *v17 ) /*0x101ff2ac*/
{
v15 = *v17; /*0x101ff2b2*/
*v17 = *v13; /*0x101ff2b6*/
v16 = v20; /*0x101ff2b8*/
*v13 = v15; /*0x101ff2bc*/
}
v20 = ++v16; /*0x101ff2c1*/
}
while ( v16 < v9 ); /*0x101ff2c5*/
v2 = a2; /*0x101ff2c7*/
}
*(_DWORD *)v14 = v15; /*0x101ff2cb*/
*(_BYTE *)(v14 + 4) = 1; /*0x101ff2ce*/
v9 = *v2; /*0x101ff2d2*/
v14 += 8; /*0x101ff2d4*/
++v12; /*0x101ff2d7*/
++v13; /*0x101ff2db*/
}
while ( v12 - 1 < *v2 ); /*0x101ff2e0*/
v4 = v18; /*0x101ff2e2*/
}
*(_BYTE *)(v4 + 62) = 0; /*0x101ff2e9*/
return 0; /*0x101ff21a*/
}
