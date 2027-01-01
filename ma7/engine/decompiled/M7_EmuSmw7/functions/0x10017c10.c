// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017C10
// address: 0x10017c10
// end: 0x10017d9e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10017C10(unsigned int a1)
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

v1 = dword_107CBBA4; /*0x10017c13*/
v2 = a1; /*0x10017c18*/
v3 = *((_DWORD *)dword_107CBBA4 + 25); /*0x10017c1d*/
v4 = 0; /*0x10017c26*/
v18 = (unsigned int *)((char *)dword_107CBBA4 + 112); /*0x10017c2a*/
*((_DWORD *)dword_107CBBA4 + 28) = 0; /*0x10017c2e*/
v5 = (unsigned int *)((char *)v1 + 100); /*0x10017c30*/
v6 = v1; /*0x10017c33*/
v16 = (unsigned int *)((char *)v1 + 100); /*0x10017c35*/
if ( v3 != 0 ) /*0x10017c39*/
{
if ( v3 > a1 ) /*0x10017c3d*/
{
for ( i = 0; i < a1; *v15 = v15[a1] ) /*0x10017d09*/
{
*(_BYTE *)(i + *((_DWORD *)v1 + 27)) = *(_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x10017d19*/
v15 = (_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x10017d1f*/
++i; /*0x10017d24*/
}
*v16 -= a1; /*0x10017d34*/
*v18 = a1; /*0x10017d3c*/
return 0; /*0x10017d44*/
}
do /*0x10017c58*/
{
*(_BYTE *)(v4 + *((_DWORD *)v1 + 27)) = *(_BYTE *)(v4 + *((_DWORD *)v1 + 24)); /*0x10017c50*/
++v4; /*0x10017c55*/
}
while ( v4 < *v5 ); /*0x10017c58*/
v4 = *v5; /*0x10017c5a*/
*v5 = 0; /*0x10017c5c*/
}
v7 = 0; /*0x10017c62*/
v8 = 0; /*0x10017c64*/
v17 = (char *)v1 + 15; /*0x10017c69*/
do /*0x10017ca8*/
{
if ( v17[v8] == 1 ) /*0x10017c78*/
{
v9 = sub_1004E000(a1: 0, a2: 0, a3: v8, a4: 255, a5: v7 + *((_DWORD *)v6 + 24)); /*0x10017c8a*/
v5 = v16; /*0x10017c93*/
v17[v8] = 0; /*0x10017c9a*/
v2 = a1; /*0x10017c9e*/
v7 += v9; /*0x10017ca2*/
}
++v8; /*0x10017ca4*/
}
while ( v8 < 0x10 ); /*0x10017ca8*/
if ( v7 == 0 ) /*0x10017cac*/
goto LABEL_13; /*0x10017cac*/
v10 = 0; /*0x10017cb1*/
if ( v4 + v7 <= v2 ) /*0x10017cb9*/
{
do /*0x10017cd4*/
{
v11 = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x10017cc9*/
v12 = v10 + *((_DWORD *)v6 + 27); /*0x10017ccc*/
++v10; /*0x10017cce*/
*(_BYTE *)(v12 + v4) = v11; /*0x10017cd1*/
}
while ( v10 < v7 ); /*0x10017cd4*/
v4 += v7; /*0x10017cde*/
*v16 = 0; /*0x10017ce0*/
LABEL_13:
if ( dword_107CBD6C[0] != 0 ) /*0x10017cef*/
return sub_10017290(a1: v2, a2: v4); /*0x10017cf5*/
else
return sub_10017AC0(a1: v2, a2: v4); /*0x10017d8e*/
}
if ( v2 != v4 ) /*0x10017d49*/
{
do /*0x10017d70*/
{
*(_BYTE *)(v4 + v10 + *((_DWORD *)v6 + 27)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x10017d5b*/
*(_BYTE *)(v10 + *((_DWORD *)v6 + 24)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24) - v4 + v2); /*0x10017d6a*/
++v10; /*0x10017d6d*/
}
while ( v10 < v2 - v4 ); /*0x10017d70*/
v5 = v16; /*0x10017d72*/
}
*v5 -= v2 + v4; /*0x10017d7d*/
*v18 = v2; /*0x10017d85*/
return 0; /*0x10017cfd*/
}
