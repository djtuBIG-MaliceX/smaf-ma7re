// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1520
// address: 0x100f1520
// end: 0x100f1645
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F1520(unsigned int a1, unsigned int a2)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
CWnd *v4; // edi
char *v5; // esi
int result; // eax
int v7; // eax
unsigned int i; // ecx
char v9; // dl
unsigned int v10; // ebx
int v11; // [esp+0h] [ebp-14h]
int v12; // [esp+4h] [ebp-10h]
_DWORD *v13; // [esp+1Ch] [ebp+8h]

v2 = a1; /*0x100f1522*/
v3 = a2; /*0x100f1527*/
v4 = dword_109B1E84; /*0x100f152f*/
v5 = (char *)dword_109B1E84 + 120; /*0x100f1535*/
if ( a2 >= a1 ) /*0x100f1538*/
{
LABEL_20:
*((_DWORD *)v4 + 28) = v3; /*0x100f163a*/
return 0; /*0x100f163d*/
}
else
{
v13 = (_DWORD *)((char *)dword_109B1E84 + 4); /*0x100f1541*/
while ( 1 ) /*0x100f1554*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *v13])( /*0x100f1554*/
a1: dword_109B1E88,
a2: v5,
a3: v11,
a4: v12);
if ( result < 0 ) /*0x100f1560*/
break; /*0x100f1560*/
if ( result == 0 ) /*0x100f1566*/
{
*((_DWORD *)v4 + 28) = v3; /*0x100f1621*/
*((_DWORD *)v4 + 2) = 1; /*0x100f1624*/
*((_BYTE *)v4 + 40) = 0; /*0x100f162b*/
return 0; /*0x100f1636*/
}
switch ( *(_DWORD *)v5 ) /*0x100f157d*/
{
case 0x10: /*0x100f157d*/
v7 = sub_1011E970(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x100f15a6*/
break; /*0x100f15ab*/
case 0x12: /*0x100f157d*/
v7 = sub_1011EE90(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x100f15bb*/
break; /*0x100f15c0*/
case 0x20: /*0x100f157d*/
case 0x21: /*0x100f157d*/
case 0x22: /*0x100f157d*/
v7 = sub_1004D720(a1: *((_DWORD *)v5 + 1), a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x100f158e*/
break; /*0x100f1596*/
default:
v7 = sub_100EF2E0( /*0x100f15d4*/
a1: 0,
a2: *(_DWORD *)v5,
a3: *((_DWORD *)v5 + 1),
a4: *((_DWORD *)v5 + 2),
a5: *((_DWORD *)v5 + 3),
a6: *((_DWORD *)v5 + 4));
break; /*0x100f15d4*/
}
if ( v7 > 0 ) /*0x100f15de*/
{
if ( v7 + v3 > v2 ) /*0x100f15e9*/
{
*((_DWORD *)v4 + 25) = v7; /*0x100f1637*/
goto LABEL_20; /*0x100f1637*/
}
for ( i = 0; i < v7; ++i ) /*0x100f15eb*/
{
v9 = *(_BYTE *)(i + *((_DWORD *)v4 + 24)); /*0x100f15f7*/
v10 = i + *((_DWORD *)v4 + 27); /*0x100f15fa*/
*(_BYTE *)(v10 + v3) = v9; /*0x100f15ff*/
}
v2 = a1; /*0x100f1604*/
v3 += v7; /*0x100f160c*/
}
if ( v3 >= v2 ) /*0x100f1610*/
{
*((_DWORD *)v4 + 28) = v3; /*0x100f1616*/
return 0; /*0x100f1620*/
}
}
}
return result; /*0x100f1619*/
}
