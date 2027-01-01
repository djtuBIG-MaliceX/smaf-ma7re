// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10158CD0
// address: 0x10158cd0
// end: 0x10158e5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10158CD0(unsigned int a1)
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

v1 = dword_109F20EC; /*0x10158cd3*/
v2 = a1; /*0x10158cd8*/
v3 = *((_DWORD *)dword_109F20EC + 25); /*0x10158cdd*/
v4 = 0; /*0x10158ce6*/
v18 = (unsigned int *)((char *)dword_109F20EC + 112); /*0x10158cea*/
*((_DWORD *)dword_109F20EC + 28) = 0; /*0x10158cee*/
v5 = (unsigned int *)((char *)v1 + 100); /*0x10158cf0*/
v6 = v1; /*0x10158cf3*/
v16 = (unsigned int *)((char *)v1 + 100); /*0x10158cf5*/
if ( v3 != 0 ) /*0x10158cf9*/
{
if ( v3 > a1 ) /*0x10158cfd*/
{
for ( i = 0; i < a1; *v15 = v15[a1] ) /*0x10158dc9*/
{
*(_BYTE *)(i + *((_DWORD *)v1 + 27)) = *(_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x10158dd9*/
v15 = (_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x10158ddf*/
++i; /*0x10158de4*/
}
*v16 -= a1; /*0x10158df4*/
*v18 = a1; /*0x10158dfc*/
return 0; /*0x10158e04*/
}
do /*0x10158d18*/
{
*(_BYTE *)(v4 + *((_DWORD *)v1 + 27)) = *(_BYTE *)(v4 + *((_DWORD *)v1 + 24)); /*0x10158d10*/
++v4; /*0x10158d15*/
}
while ( v4 < *v5 ); /*0x10158d18*/
v4 = *v5; /*0x10158d1a*/
*v5 = 0; /*0x10158d1c*/
}
v7 = 0; /*0x10158d22*/
v8 = 0; /*0x10158d24*/
v17 = (char *)v1 + 15; /*0x10158d29*/
do /*0x10158d68*/
{
if ( v17[v8] == 1 ) /*0x10158d38*/
{
v9 = sub_10184400(a1: 0, a2: 0, a3: v8, a4: 255, a5: v7 + *((_DWORD *)v6 + 24)); /*0x10158d4a*/
v5 = v16; /*0x10158d53*/
v17[v8] = 0; /*0x10158d5a*/
v2 = a1; /*0x10158d5e*/
v7 += v9; /*0x10158d62*/
}
++v8; /*0x10158d64*/
}
while ( v8 < 0x10 ); /*0x10158d68*/
if ( v7 == 0 ) /*0x10158d6c*/
goto LABEL_13; /*0x10158d6c*/
v10 = 0; /*0x10158d71*/
if ( v4 + v7 <= v2 ) /*0x10158d79*/
{
do /*0x10158d94*/
{
v11 = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x10158d89*/
v12 = v10 + *((_DWORD *)v6 + 27); /*0x10158d8c*/
++v10; /*0x10158d8e*/
*(_BYTE *)(v12 + v4) = v11; /*0x10158d91*/
}
while ( v10 < v7 ); /*0x10158d94*/
v4 += v7; /*0x10158d9e*/
*v16 = 0; /*0x10158da0*/
LABEL_13:
if ( dword_109F22B4[0] != 0 ) /*0x10158daf*/
return sub_10158350(a1: v2, a2: v4); /*0x10158db5*/
else
return sub_10158B80(a1: v2, a2: v4); /*0x10158e4e*/
}
if ( v2 != v4 ) /*0x10158e09*/
{
do /*0x10158e30*/
{
*(_BYTE *)(v4 + v10 + *((_DWORD *)v6 + 27)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x10158e1b*/
*(_BYTE *)(v10 + *((_DWORD *)v6 + 24)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24) - v4 + v2); /*0x10158e2a*/
++v10; /*0x10158e2d*/
}
while ( v10 < v2 - v4 ); /*0x10158e30*/
v5 = v16; /*0x10158e32*/
}
*v5 -= v2 + v4; /*0x10158e3d*/
*v18 = v2; /*0x10158e45*/
return 0; /*0x10158dbd*/
}
