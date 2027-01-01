// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008A280
// address: 0x1008a280
// end: 0x1008a3a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008A280(unsigned int a1, unsigned int a2)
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

v2 = a1; /*0x1008a282*/
v3 = a2; /*0x1008a287*/
v4 = dword_10971C1C; /*0x1008a28f*/
v5 = (char *)dword_10971C1C + 120; /*0x1008a295*/
if ( a2 >= a1 ) /*0x1008a298*/
{
LABEL_20:
*((_DWORD *)v4 + 28) = v3; /*0x1008a39a*/
return 0; /*0x1008a39d*/
}
else
{
v13 = (_DWORD *)((char *)dword_10971C1C + 4); /*0x1008a2a1*/
while ( 1 ) /*0x1008a2b4*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *v13])( /*0x1008a2b4*/
a1: dword_10971C20,
a2: v5,
a3: v11,
a4: v12);
if ( result < 0 ) /*0x1008a2c0*/
break; /*0x1008a2c0*/
if ( result == 0 ) /*0x1008a2c6*/
{
*((_DWORD *)v4 + 28) = v3; /*0x1008a381*/
*((_DWORD *)v4 + 2) = 1; /*0x1008a384*/
*((_BYTE *)v4 + 40) = 0; /*0x1008a38b*/
return 0; /*0x1008a396*/
}
switch ( *(_DWORD *)v5 ) /*0x1008a2dd*/
{
case 0x10: /*0x1008a2dd*/
v7 = sub_100B75C0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x1008a306*/
break; /*0x1008a30b*/
case 0x12: /*0x1008a2dd*/
v7 = sub_100B7AE0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x1008a31b*/
break; /*0x1008a320*/
case 0x20: /*0x1008a2dd*/
case 0x21: /*0x1008a2dd*/
case 0x22: /*0x1008a2dd*/
v7 = sub_1004D720(a1: *((_DWORD *)v5 + 1), a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x1008a2ee*/
break; /*0x1008a2f6*/
default:
v7 = sub_10088040( /*0x1008a334*/
a1: 0,
a2: *(_DWORD *)v5,
a3: *((_DWORD *)v5 + 1),
a4: *((_DWORD *)v5 + 2),
a5: *((_DWORD *)v5 + 3),
a6: *((_DWORD *)v5 + 4));
break; /*0x1008a334*/
}
if ( v7 > 0 ) /*0x1008a33e*/
{
if ( v7 + v3 > v2 ) /*0x1008a349*/
{
*((_DWORD *)v4 + 25) = v7; /*0x1008a397*/
goto LABEL_20; /*0x1008a397*/
}
for ( i = 0; i < v7; ++i ) /*0x1008a34b*/
{
v9 = *(_BYTE *)(i + *((_DWORD *)v4 + 24)); /*0x1008a357*/
v10 = i + *((_DWORD *)v4 + 27); /*0x1008a35a*/
*(_BYTE *)(v10 + v3) = v9; /*0x1008a35f*/
}
v2 = a1; /*0x1008a364*/
v3 += v7; /*0x1008a36c*/
}
if ( v3 >= v2 ) /*0x1008a370*/
{
*((_DWORD *)v4 + 28) = v3; /*0x1008a376*/
return 0; /*0x1008a380*/
}
}
}
return result; /*0x1008a379*/
}
