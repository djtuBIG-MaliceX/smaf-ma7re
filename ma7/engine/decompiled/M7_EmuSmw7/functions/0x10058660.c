// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058660
// address: 0x10058660
// end: 0x10058760
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058660(char a1, unsigned int *a2)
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

v2 = a2; /*0x10058660*/
if ( *a2 > 4 ) /*0x10058673*/
return -2; /*0x10058675*/
v4 = 112 * (a1 & 3) + dword_107EB9B0; /*0x10058688*/
v18 = v4; /*0x1005868b*/
v5 = (_BYTE *)(v4 + 76); /*0x1005868f*/
for ( i = 4; i != 0; --i ) /*0x10058692*/
{
*v5 = 0; /*0x10058697*/
v5 += 8; /*0x1005869a*/
}
v7 = a2[2]; /*0x100586a3*/
v19[0] = a2[1]; /*0x100586a6*/
v8 = a2[3]; /*0x100586aa*/
v9 = *a2; /*0x100586ae*/
v19[1] = v7; /*0x100586b0*/
v10 = a2[4]; /*0x100586b4*/
v19[2] = v8; /*0x100586b7*/
v11 = 0; /*0x100586bb*/
v19[3] = v10; /*0x100586c0*/
if ( v9 != 0 ) /*0x100586c4*/
{
do /*0x100586dd*/
{
if ( v19[v11] > *(_DWORD *)(v4 + 16) ) /*0x100586d4*/
return -2; /*0x10058756*/
++v11; /*0x100586da*/
}
while ( v11 < v9 ); /*0x100586dd*/
v12 = 1; /*0x100586e3*/
v13 = v19; /*0x100586e8*/
v14 = v4 + 72; /*0x100586ec*/
do /*0x10058740*/
{
v15 = *v13; /*0x100586f2*/
v16 = v12; /*0x100586f4*/
v20 = v12; /*0x100586f6*/
if ( v12 < v9 ) /*0x100586fa*/
{
do /*0x10058725*/
{
v17 = &v19[v16]; /*0x10058704*/
if ( v15 > *v17 ) /*0x1005870c*/
{
v15 = *v17; /*0x10058712*/
*v17 = *v13; /*0x10058716*/
v16 = v20; /*0x10058718*/
*v13 = v15; /*0x1005871c*/
}
v20 = ++v16; /*0x10058721*/
}
while ( v16 < v9 ); /*0x10058725*/
v2 = a2; /*0x10058727*/
}
*(_DWORD *)v14 = v15; /*0x1005872b*/
*(_BYTE *)(v14 + 4) = 1; /*0x1005872e*/
v9 = *v2; /*0x10058732*/
v14 += 8; /*0x10058734*/
++v12; /*0x10058737*/
++v13; /*0x1005873b*/
}
while ( v12 - 1 < *v2 ); /*0x10058740*/
v4 = v18; /*0x10058742*/
}
*(_BYTE *)(v4 + 62) = 0; /*0x10058749*/
return 0; /*0x1005867a*/
}
