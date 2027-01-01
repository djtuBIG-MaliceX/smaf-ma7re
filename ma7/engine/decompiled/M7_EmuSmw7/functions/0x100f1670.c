// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1670
// address: 0x100f1670
// end: 0x100f17fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F1670(unsigned int a1)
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

v1 = dword_109B1E84; /*0x100f1673*/
v2 = a1; /*0x100f1678*/
v3 = *((_DWORD *)dword_109B1E84 + 25); /*0x100f167d*/
v4 = 0; /*0x100f1686*/
v18 = (unsigned int *)((char *)dword_109B1E84 + 112); /*0x100f168a*/
*((_DWORD *)dword_109B1E84 + 28) = 0; /*0x100f168e*/
v5 = (unsigned int *)((char *)v1 + 100); /*0x100f1690*/
v6 = v1; /*0x100f1693*/
v16 = (unsigned int *)((char *)v1 + 100); /*0x100f1695*/
if ( v3 != 0 ) /*0x100f1699*/
{
if ( v3 > a1 ) /*0x100f169d*/
{
for ( i = 0; i < a1; *v15 = v15[a1] ) /*0x100f1769*/
{
*(_BYTE *)(i + *((_DWORD *)v1 + 27)) = *(_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x100f1779*/
v15 = (_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x100f177f*/
++i; /*0x100f1784*/
}
*v16 -= a1; /*0x100f1794*/
*v18 = a1; /*0x100f179c*/
return 0; /*0x100f17a4*/
}
do /*0x100f16b8*/
{
*(_BYTE *)(v4 + *((_DWORD *)v1 + 27)) = *(_BYTE *)(v4 + *((_DWORD *)v1 + 24)); /*0x100f16b0*/
++v4; /*0x100f16b5*/
}
while ( v4 < *v5 ); /*0x100f16b8*/
v4 = *v5; /*0x100f16ba*/
*v5 = 0; /*0x100f16bc*/
}
v7 = 0; /*0x100f16c2*/
v8 = 0; /*0x100f16c4*/
v17 = (char *)v1 + 15; /*0x100f16c9*/
do /*0x100f1708*/
{
if ( v17[v8] == 1 ) /*0x100f16d8*/
{
v9 = sub_1011CED0(a1: 0, a2: 0, a3: v8, a4: 255, a5: v7 + *((_DWORD *)v6 + 24)); /*0x100f16ea*/
v5 = v16; /*0x100f16f3*/
v17[v8] = 0; /*0x100f16fa*/
v2 = a1; /*0x100f16fe*/
v7 += v9; /*0x100f1702*/
}
++v8; /*0x100f1704*/
}
while ( v8 < 0x10 ); /*0x100f1708*/
if ( v7 == 0 ) /*0x100f170c*/
goto LABEL_13; /*0x100f170c*/
v10 = 0; /*0x100f1711*/
if ( v4 + v7 <= v2 ) /*0x100f1719*/
{
do /*0x100f1734*/
{
v11 = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x100f1729*/
v12 = v10 + *((_DWORD *)v6 + 27); /*0x100f172c*/
++v10; /*0x100f172e*/
*(_BYTE *)(v12 + v4) = v11; /*0x100f1731*/
}
while ( v10 < v7 ); /*0x100f1734*/
v4 += v7; /*0x100f173e*/
*v16 = 0; /*0x100f1740*/
LABEL_13:
if ( dword_109B204C[0] != 0 ) /*0x100f174f*/
return sub_100F0CF0(a1: v2, a2: v4); /*0x100f1755*/
else
return sub_100F1520(a1: v2, a2: v4); /*0x100f17ee*/
}
if ( v2 != v4 ) /*0x100f17a9*/
{
do /*0x100f17d0*/
{
*(_BYTE *)(v4 + v10 + *((_DWORD *)v6 + 27)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x100f17bb*/
*(_BYTE *)(v10 + *((_DWORD *)v6 + 24)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24) - v4 + v2); /*0x100f17ca*/
++v10; /*0x100f17cd*/
}
while ( v10 < v2 - v4 ); /*0x100f17d0*/
v5 = v16; /*0x100f17d2*/
}
*v5 -= v2 + v4; /*0x100f17dd*/
*v18 = v2; /*0x100f17e5*/
return 0; /*0x100f175d*/
}
