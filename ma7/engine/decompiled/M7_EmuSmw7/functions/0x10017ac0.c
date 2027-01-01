// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017AC0
// address: 0x10017ac0
// end: 0x10017be5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10017AC0(unsigned int a1, unsigned int a2)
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

v2 = a1; /*0x10017ac2*/
v3 = a2; /*0x10017ac7*/
v4 = dword_107CBBA4; /*0x10017acf*/
v5 = (char *)dword_107CBBA4 + 120; /*0x10017ad5*/
if ( a2 >= a1 ) /*0x10017ad8*/
{
LABEL_20:
*((_DWORD *)v4 + 28) = v3; /*0x10017bda*/
return 0; /*0x10017bdd*/
}
else
{
v13 = (_DWORD *)((char *)dword_107CBBA4 + 4); /*0x10017ae1*/
while ( 1 ) /*0x10017af4*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_102972B8[10 * *v13])( /*0x10017af4*/
a1: dword_107CBBA8,
a2: v5,
a3: v11,
a4: v12);
if ( result < 0 ) /*0x10017b00*/
break; /*0x10017b00*/
if ( result == 0 ) /*0x10017b06*/
{
*((_DWORD *)v4 + 28) = v3; /*0x10017bc1*/
*((_DWORD *)v4 + 2) = 1; /*0x10017bc4*/
*((_BYTE *)v4 + 40) = 0; /*0x10017bcb*/
return 0; /*0x10017bd6*/
}
switch ( *(_DWORD *)v5 ) /*0x10017b1d*/
{
case 0x10: /*0x10017b1d*/
v7 = sub_1004FAA0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x10017b46*/
break; /*0x10017b4b*/
case 0x12: /*0x10017b1d*/
v7 = sub_1004FFC0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x10017b5b*/
break; /*0x10017b60*/
case 0x20: /*0x10017b1d*/
case 0x21: /*0x10017b1d*/
case 0x22: /*0x10017b1d*/
v7 = sub_1004D720(a1: *((_DWORD *)v5 + 1), a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x10017b2e*/
break; /*0x10017b36*/
default:
v7 = sub_10015880( /*0x10017b74*/
a1: 0,
a2: *(_DWORD *)v5,
a3: *((_DWORD *)v5 + 1),
a4: *((_DWORD *)v5 + 2),
a5: *((_DWORD *)v5 + 3),
a6: *((_DWORD *)v5 + 4));
break; /*0x10017b74*/
}
if ( v7 > 0 ) /*0x10017b7e*/
{
if ( v7 + v3 > v2 ) /*0x10017b89*/
{
*((_DWORD *)v4 + 25) = v7; /*0x10017bd7*/
goto LABEL_20; /*0x10017bd7*/
}
for ( i = 0; i < v7; ++i ) /*0x10017b8b*/
{
v9 = *(_BYTE *)(i + *((_DWORD *)v4 + 24)); /*0x10017b97*/
v10 = i + *((_DWORD *)v4 + 27); /*0x10017b9a*/
*(_BYTE *)(v10 + v3) = v9; /*0x10017b9f*/
}
v2 = a1; /*0x10017ba4*/
v3 += v7; /*0x10017bac*/
}
if ( v3 >= v2 ) /*0x10017bb0*/
{
*((_DWORD *)v4 + 28) = v3; /*0x10017bb6*/
return 0; /*0x10017bc0*/
}
}
}
return result; /*0x10017bb9*/
}
