// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10158B80
// address: 0x10158b80
// end: 0x10158ca5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10158B80(unsigned int a1, unsigned int a2)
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

v2 = a1; /*0x10158b82*/
v3 = a2; /*0x10158b87*/
v4 = dword_109F20EC; /*0x10158b8f*/
v5 = (char *)dword_109F20EC + 120; /*0x10158b95*/
if ( a2 >= a1 ) /*0x10158b98*/
{
LABEL_20:
*((_DWORD *)v4 + 28) = v3; /*0x10158c9a*/
return 0; /*0x10158c9d*/
}
else
{
v13 = (_DWORD *)((char *)dword_109F20EC + 4); /*0x10158ba1*/
while ( 1 ) /*0x10158bb4*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_104FEC38[10 * *v13])( /*0x10158bb4*/
a1: dword_109F20F0,
a2: v5,
a3: v11,
a4: v12);
if ( result < 0 ) /*0x10158bc0*/
break; /*0x10158bc0*/
if ( result == 0 ) /*0x10158bc6*/
{
*((_DWORD *)v4 + 28) = v3; /*0x10158c81*/
*((_DWORD *)v4 + 2) = 1; /*0x10158c84*/
*((_BYTE *)v4 + 40) = 0; /*0x10158c8b*/
return 0; /*0x10158c96*/
}
switch ( *(_DWORD *)v5 ) /*0x10158bdd*/
{
case 0x10: /*0x10158bdd*/
v7 = sub_10185EA0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x10158c06*/
break; /*0x10158c0b*/
case 0x12: /*0x10158bdd*/
v7 = sub_101863C0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x10158c1b*/
break; /*0x10158c20*/
case 0x20: /*0x10158bdd*/
case 0x21: /*0x10158bdd*/
case 0x22: /*0x10158bdd*/
v7 = sub_1004D720(a1: *((_DWORD *)v5 + 1), a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x10158bee*/
break; /*0x10158bf6*/
default:
v7 = sub_10156940( /*0x10158c34*/
a1: 0,
a2: *(_DWORD *)v5,
a3: *((_DWORD *)v5 + 1),
a4: *((_DWORD *)v5 + 2),
a5: *((_DWORD *)v5 + 3),
a6: *((_DWORD *)v5 + 4));
break; /*0x10158c34*/
}
if ( v7 > 0 ) /*0x10158c3e*/
{
if ( v7 + v3 > v2 ) /*0x10158c49*/
{
*((_DWORD *)v4 + 25) = v7; /*0x10158c97*/
goto LABEL_20; /*0x10158c97*/
}
for ( i = 0; i < v7; ++i ) /*0x10158c4b*/
{
v9 = *(_BYTE *)(i + *((_DWORD *)v4 + 24)); /*0x10158c57*/
v10 = i + *((_DWORD *)v4 + 27); /*0x10158c5a*/
*(_BYTE *)(v10 + v3) = v9; /*0x10158c5f*/
}
v2 = a1; /*0x10158c64*/
v3 += v7; /*0x10158c6c*/
}
if ( v3 >= v2 ) /*0x10158c70*/
{
*((_DWORD *)v4 + 28) = v3; /*0x10158c76*/
return 0; /*0x10158c80*/
}
}
}
return result; /*0x10158c79*/
}
