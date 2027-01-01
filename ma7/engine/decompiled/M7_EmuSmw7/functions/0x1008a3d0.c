// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008A3D0
// address: 0x1008a3d0
// end: 0x1008a55e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008A3D0(unsigned int a1)
{
CWnd *v1; // eax
unsigned int v2; // edx
unsigned int v3; // ebx
unsigned int v4; // edi
unsigned int *v5; // ecx
CWnd *v6; // esi
unsigned int v7; // ebp
unsigned int v8; // ebx
int v9; // eax
unsigned int v10; // eax
char v11; // cl
unsigned int v12; // ebx
unsigned int i; // ecx
_BYTE *v15; // esi
unsigned int *v16; // [esp+10h] [ebp-Ch]
char *v17; // [esp+14h] [ebp-8h]
unsigned int *v18; // [esp+18h] [ebp-4h]

v1 = dword_10971C1C; /*0x1008a3d3*/
v2 = a1; /*0x1008a3d8*/
v3 = *((_DWORD *)dword_10971C1C + 25); /*0x1008a3dd*/
v4 = 0; /*0x1008a3e6*/
v18 = (unsigned int *)((char *)dword_10971C1C + 112); /*0x1008a3ea*/
*((_DWORD *)dword_10971C1C + 28) = 0; /*0x1008a3ee*/
v5 = (unsigned int *)((char *)v1 + 100); /*0x1008a3f0*/
v6 = v1; /*0x1008a3f3*/
v16 = (unsigned int *)((char *)v1 + 100); /*0x1008a3f5*/
if ( v3 != 0 ) /*0x1008a3f9*/
{
if ( v3 > a1 ) /*0x1008a3fd*/
{
for ( i = 0; i < a1; *v15 = v15[a1] ) /*0x1008a4c9*/
{
*(_BYTE *)(i + *((_DWORD *)v1 + 27)) = *(_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x1008a4d9*/
v15 = (_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x1008a4df*/
++i; /*0x1008a4e4*/
}
*v16 -= a1; /*0x1008a4f4*/
*v18 = a1; /*0x1008a4fc*/
return 0; /*0x1008a504*/
}
do /*0x1008a418*/
{
*(_BYTE *)(v4 + *((_DWORD *)v1 + 27)) = *(_BYTE *)(v4 + *((_DWORD *)v1 + 24)); /*0x1008a410*/
++v4; /*0x1008a415*/
}
while ( v4 < *v5 ); /*0x1008a418*/
v4 = *v5; /*0x1008a41a*/
*v5 = 0; /*0x1008a41c*/
}
v7 = 0; /*0x1008a422*/
v8 = 0; /*0x1008a424*/
v17 = (char *)v1 + 15; /*0x1008a429*/
do /*0x1008a468*/
{
if ( v17[v8] == 1 ) /*0x1008a438*/
{
v9 = sub_100B5B20(a1: 0, a2: 0, a3: v8, a4: 255, a5: v7 + *((_DWORD *)v6 + 24)); /*0x1008a44a*/
v5 = v16; /*0x1008a453*/
v17[v8] = 0; /*0x1008a45a*/
v2 = a1; /*0x1008a45e*/
v7 += v9; /*0x1008a462*/
}
++v8; /*0x1008a464*/
}
while ( v8 < 0x10 ); /*0x1008a468*/
if ( v7 == 0 ) /*0x1008a46c*/
goto LABEL_13; /*0x1008a46c*/
v10 = 0; /*0x1008a471*/
if ( v4 + v7 <= v2 ) /*0x1008a479*/
{
do /*0x1008a494*/
{
v11 = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x1008a489*/
v12 = v10 + *((_DWORD *)v6 + 27); /*0x1008a48c*/
++v10; /*0x1008a48e*/
*(_BYTE *)(v12 + v4) = v11; /*0x1008a491*/
}
while ( v10 < v7 ); /*0x1008a494*/
v4 += v7; /*0x1008a49e*/
*v16 = 0; /*0x1008a4a0*/
LABEL_13:
if ( dword_10971DE4[0] != 0 ) /*0x1008a4af*/
return sub_10089A50(a1: v2, a2: v4); /*0x1008a4b5*/
else
return sub_1008A280(a1: v2, a2: v4); /*0x1008a54e*/
}
if ( v2 != v4 ) /*0x1008a509*/
{
do /*0x1008a530*/
{
*(_BYTE *)(v4 + v10 + *((_DWORD *)v6 + 27)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x1008a51b*/
*(_BYTE *)(v10 + *((_DWORD *)v6 + 24)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24) - v4 + v2); /*0x1008a52a*/
++v10; /*0x1008a52d*/
}
while ( v10 < v2 - v4 ); /*0x1008a530*/
v5 = v16; /*0x1008a532*/
}
*v5 -= v2 + v4; /*0x1008a53d*/
*v18 = v2; /*0x1008a545*/
return 0; /*0x1008a4bd*/
}
