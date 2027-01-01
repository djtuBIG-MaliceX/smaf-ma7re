// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10048480
// address: 0x10048480
// end: 0x10048627
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10048480(int a1)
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

v1 = *(_DWORD *)(a1 + 4) + 16; /*0x1004848d*/
v18 = v1; /*0x10048491*/
sub_10046D90(a1: v1); /*0x10048495*/
while ( *(_DWORD *)(v1 + 72) != 0 ) /*0x1004849f*/
{
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x100484a9*/
{
v17 = 0; /*0x100484ab*/
}
else
{
v2 = *(_DWORD *)(*(_DWORD *)(v1 + 716) + 4); /*0x100484bb*/
if ( v2 == *(_DWORD *)(v1 + 724) ) /*0x100484c4*/
return 0; /*0x100484c4*/
v17 = *(unsigned __int8 *)(v2 + 8); /*0x100484d0*/
}
v3 = v1 + 20 * v17 + 76; /*0x100484e7*/
if ( *(int *)(v1 + 20 * v17 + 92) > 0 ) /*0x100484eb*/
break; /*0x100484eb*/
v4 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x100484f1*/
v5 = *(_DWORD *)(v1 + 20 * v17 + 84); /*0x100484f4*/
v6 = *(_BYTE *)(v5 + v4); /*0x100484f7*/
v7 = v4 + 1; /*0x100484fa*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7; /*0x100484fe*/
if ( v6 >= 0xF0u ) /*0x10048501*/
{
switch ( v6 ) /*0x1004855b*/
{
case 0xF0u: /*0x1004855b*/
case 0xF7u: /*0x1004855b*/
*(_BYTE *)v3 = 0; /*0x10048562*/
v10 = 0; /*0x10048565*/
do /*0x1004857d*/
{
v11 = *(_BYTE *)(v7 + v5); /*0x10048567*/
*(_DWORD *)(v1 + 20 * v17 + 88) = ++v7; /*0x10048572*/
v10 = (v11 & 0x7F) + (v10 << 7); /*0x10048578*/
}
while ( v11 >= 0x80u ); /*0x1004857d*/
v9 = v10 + v7; /*0x1004857f*/
goto LABEL_29; /*0x10048581*/
case 0xF1u: /*0x1004855b*/
case 0xF3u: /*0x1004855b*/
goto LABEL_17;
case 0xF2u: /*0x1004855b*/
goto LABEL_15;
case 0xFFu: /*0x1004855b*/
v12 = *(_BYTE *)(v7 + v5); /*0x10048583*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 + 1; /*0x10048587*/
v13 = 0; /*0x1004858a*/
do /*0x100485ab*/
{
v14 = *(_DWORD *)(v3 + 12); /*0x10048590*/
v15 = v14 + 1; /*0x10048596*/
LOBYTE(v14) = *(_BYTE *)(v5 + v14); /*0x1004859b*/
*(_DWORD *)(v3 + 12) = v15; /*0x100485a0*/
v13 = (v14 & 0x7F) + (v13 << 7); /*0x100485a6*/
}
while ( (unsigned __int8)v14 >= 0x80u ); /*0x100485ab*/
if ( v12 == 47 ) /*0x100485b0*/
{
*(_DWORD *)(v18 + 72) &= ~(1 << v17); /*0x100485e7*/
}
else if ( v12 == 127 ) /*0x100485b5*/
{
sub_100481C0(a1: -2, a2: v13, a3: (char *)(v5 + v15 - 1), a4: a1); /*0x100485c7*/
}
v9 = v13 + *(_DWORD *)(v3 + 12); /*0x100485ed*/
v1 = v18; /*0x100485ef*/
goto LABEL_29; /*0x100485ef*/
default:
break;
}
}
else
{
if ( v6 >= 0x80u ) /*0x10048506*/
{
*(_BYTE *)v3 = v6; /*0x10048519*/
}
else
{
v6 = *(_BYTE *)v3; /*0x10048508*/
if ( *(_BYTE *)v3 < 0x80u ) /*0x1004850d*/
return -53; /*0x1004861d*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 - 1; /*0x10048514*/
}
v8 = (v6 & 0xF0) - 192; /*0x10048521*/
if ( v8 == 0 || v8 == 16 ) /*0x1004852c*/
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x10048539*/
LABEL_17:
v9 = v7 + 1; /*0x1004853c*/
}
else
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x1004852e*/
LABEL_15:
v9 = v7 + 2; /*0x10048531*/
}
LABEL_29:
*(_DWORD *)(v3 + 12) = v9; /*0x100485f3*/
}
sub_10046C80(a1: v1, a2: v17); /*0x100485f6*/
}
return 0; /*0x10048610*/
}
