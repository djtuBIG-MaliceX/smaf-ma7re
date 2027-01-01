// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117CF0
// address: 0x10117cf0
// end: 0x10117e97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10117CF0(int a1)
{
int v1; // esi
int v2; // eax
int v3; // edi
int v4; // eax
int v5; // edx
unsigned __int8 v6; // cl
int v7; // eax
int v8; // ecx
unsigned int v9; // eax
int v10; // ebp
unsigned __int8 v11; // cl
char v12; // bl
unsigned int v13; // esi
int v14; // eax
int v15; // ebp
int v17; // [esp+10h] [ebp-8h]
int v18; // [esp+14h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 4) + 16; /*0x10117cfd*/
v18 = v1; /*0x10117d01*/
sub_101165E0(a1: v1); /*0x10117d05*/
while ( *(_DWORD *)(v1 + 72) != 0 ) /*0x10117d0f*/
{
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x10117d19*/
{
v17 = 0; /*0x10117d1b*/
}
else
{
v2 = *(_DWORD *)(*(_DWORD *)(v1 + 716) + 4); /*0x10117d2b*/
if ( v2 == *(_DWORD *)(v1 + 724) ) /*0x10117d34*/
return 0; /*0x10117d34*/
v17 = *(unsigned __int8 *)(v2 + 8); /*0x10117d40*/
}
v3 = v1 + 20 * v17 + 76; /*0x10117d57*/
if ( *(int *)(v1 + 20 * v17 + 92) > 0 ) /*0x10117d5b*/
break; /*0x10117d5b*/
v4 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x10117d61*/
v5 = *(_DWORD *)(v1 + 20 * v17 + 84); /*0x10117d64*/
v6 = *(_BYTE *)(v5 + v4); /*0x10117d67*/
v7 = v4 + 1; /*0x10117d6a*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7; /*0x10117d6e*/
if ( v6 >= 0xF0u ) /*0x10117d71*/
{
switch ( v6 ) /*0x10117dcb*/
{
case 0xF0u: /*0x10117dcb*/
case 0xF7u: /*0x10117dcb*/
*(_BYTE *)v3 = 0; /*0x10117dd2*/
v10 = 0; /*0x10117dd5*/
do /*0x10117ded*/
{
v11 = *(_BYTE *)(v7 + v5); /*0x10117dd7*/
*(_DWORD *)(v1 + 20 * v17 + 88) = ++v7; /*0x10117de2*/
v10 = (v11 & 0x7F) + (v10 << 7); /*0x10117de8*/
}
while ( v11 >= 0x80u ); /*0x10117ded*/
v9 = v10 + v7; /*0x10117def*/
goto LABEL_29; /*0x10117df1*/
case 0xF1u: /*0x10117dcb*/
case 0xF3u: /*0x10117dcb*/
goto LABEL_17;
case 0xF2u: /*0x10117dcb*/
goto LABEL_15;
case 0xFFu: /*0x10117dcb*/
v12 = *(_BYTE *)(v7 + v5); /*0x10117df3*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 + 1; /*0x10117df7*/
v13 = 0; /*0x10117dfa*/
do /*0x10117e1b*/
{
v14 = *(_DWORD *)(v3 + 12); /*0x10117e00*/
v15 = v14 + 1; /*0x10117e06*/
LOBYTE(v14) = *(_BYTE *)(v5 + v14); /*0x10117e0b*/
*(_DWORD *)(v3 + 12) = v15; /*0x10117e10*/
v13 = (v14 & 0x7F) + (v13 << 7); /*0x10117e16*/
}
while ( (unsigned __int8)v14 >= 0x80u ); /*0x10117e1b*/
if ( v12 == 47 ) /*0x10117e20*/
{
*(_DWORD *)(v18 + 72) &= ~(1 << v17); /*0x10117e57*/
}
else if ( v12 == 127 ) /*0x10117e25*/
{
sub_10117A30(a1: -2, a2: v13, a3: (char *)(v5 + v15 - 1), a4: a1); /*0x10117e37*/
}
v9 = v13 + *(_DWORD *)(v3 + 12); /*0x10117e5d*/
v1 = v18; /*0x10117e5f*/
goto LABEL_29; /*0x10117e5f*/
default:
break;
}
}
else
{
if ( v6 >= 0x80u ) /*0x10117d76*/
{
*(_BYTE *)v3 = v6; /*0x10117d89*/
}
else
{
v6 = *(_BYTE *)v3; /*0x10117d78*/
if ( *(_BYTE *)v3 < 0x80u ) /*0x10117d7d*/
return -53; /*0x10117e8d*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 - 1; /*0x10117d84*/
}
v8 = (v6 & 0xF0) - 192; /*0x10117d91*/
if ( v8 == 0 || v8 == 16 ) /*0x10117d9c*/
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x10117da9*/
LABEL_17:
v9 = v7 + 1; /*0x10117dac*/
}
else
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x10117d9e*/
LABEL_15:
v9 = v7 + 2; /*0x10117da1*/
}
LABEL_29:
*(_DWORD *)(v3 + 12) = v9; /*0x10117e63*/
}
sub_101164D0(a1: v1, a2: v17); /*0x10117e66*/
}
return 0; /*0x10117e80*/
}
