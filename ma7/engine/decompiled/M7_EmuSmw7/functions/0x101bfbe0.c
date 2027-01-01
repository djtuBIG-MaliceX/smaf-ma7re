// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BFBE0
// address: 0x101bfbe0
// end: 0x101bfd05
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BFBE0(unsigned int a1, unsigned int a2)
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

v2 = a1; /*0x101bfbe2*/
v3 = a2; /*0x101bfbe7*/
v4 = dword_10A4C4E4; /*0x101bfbef*/
v5 = (char *)dword_10A4C4E4 + 120; /*0x101bfbf5*/
if ( a2 >= a1 ) /*0x101bfbf8*/
{
LABEL_20:
*((_DWORD *)v4 + 28) = v3; /*0x101bfcfa*/
return 0; /*0x101bfcfd*/
}
else
{
v13 = (_DWORD *)((char *)dword_10A4C4E4 + 4); /*0x101bfc01*/
while ( 1 ) /*0x101bfc14*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *v13])( /*0x101bfc14*/
a1: dword_10A4C4E8,
a2: v5,
a3: v11,
a4: v12);
if ( result < 0 ) /*0x101bfc20*/
break; /*0x101bfc20*/
if ( result == 0 ) /*0x101bfc26*/
{
*((_DWORD *)v4 + 28) = v3; /*0x101bfce1*/
*((_DWORD *)v4 + 2) = 1; /*0x101bfce4*/
*((_BYTE *)v4 + 40) = 0; /*0x101bfceb*/
return 0; /*0x101bfcf6*/
}
switch ( *(_DWORD *)v5 ) /*0x101bfc3d*/
{
case 0x10: /*0x101bfc3d*/
v7 = sub_101F62C0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x101bfc66*/
break; /*0x101bfc6b*/
case 0x12: /*0x101bfc3d*/
v7 = sub_101F67E0(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x101bfc7b*/
break; /*0x101bfc80*/
case 0x20: /*0x101bfc3d*/
case 0x21: /*0x101bfc3d*/
case 0x22: /*0x101bfc3d*/
v7 = sub_1004D720(a1: *((_DWORD *)v5 + 1), a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x101bfc4e*/
break; /*0x101bfc56*/
default:
v7 = sub_101BD9A0( /*0x101bfc94*/
a1: 0,
a2: *(_DWORD *)v5,
a3: *((_DWORD *)v5 + 1),
a4: *((_DWORD *)v5 + 2),
a5: *((_DWORD *)v5 + 3),
a6: *((_DWORD *)v5 + 4));
break; /*0x101bfc94*/
}
if ( v7 > 0 ) /*0x101bfc9e*/
{
if ( v7 + v3 > v2 ) /*0x101bfca9*/
{
*((_DWORD *)v4 + 25) = v7; /*0x101bfcf7*/
goto LABEL_20; /*0x101bfcf7*/
}
for ( i = 0; i < v7; ++i ) /*0x101bfcab*/
{
v9 = *(_BYTE *)(i + *((_DWORD *)v4 + 24)); /*0x101bfcb7*/
v10 = i + *((_DWORD *)v4 + 27); /*0x101bfcba*/
*(_BYTE *)(v10 + v3) = v9; /*0x101bfcbf*/
}
v2 = a1; /*0x101bfcc4*/
v3 += v7; /*0x101bfccc*/
}
if ( v3 >= v2 ) /*0x101bfcd0*/
{
*((_DWORD *)v4 + 28) = v3; /*0x101bfcd6*/
return 0; /*0x101bfce0*/
}
}
}
return result; /*0x101bfcd9*/
}
