// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254680
// address: 0x10254680
// end: 0x10254827
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10254680(int a1)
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

v1 = *(_DWORD *)(a1 + 4) + 16; /*0x1025468d*/
v18 = v1; /*0x10254691*/
sub_10253030(a1: v1); /*0x10254695*/
while ( *(_DWORD *)(v1 + 72) != 0 ) /*0x1025469f*/
{
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x102546a9*/
{
v17 = 0; /*0x102546ab*/
}
else
{
v2 = *(_DWORD *)(*(_DWORD *)(v1 + 716) + 4); /*0x102546bb*/
if ( v2 == *(_DWORD *)(v1 + 724) ) /*0x102546c4*/
return 0; /*0x102546c4*/
v17 = *(unsigned __int8 *)(v2 + 8); /*0x102546d0*/
}
v3 = v1 + 20 * v17 + 76; /*0x102546e7*/
if ( *(int *)(v1 + 20 * v17 + 92) > 0 ) /*0x102546eb*/
break; /*0x102546eb*/
v4 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x102546f1*/
v5 = *(_DWORD *)(v1 + 20 * v17 + 84); /*0x102546f4*/
v6 = *(_BYTE *)(v5 + v4); /*0x102546f7*/
v7 = v4 + 1; /*0x102546fa*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7; /*0x102546fe*/
if ( v6 >= 0xF0u ) /*0x10254701*/
{
switch ( v6 ) /*0x1025475b*/
{
case 0xF0u: /*0x1025475b*/
case 0xF7u: /*0x1025475b*/
*(_BYTE *)v3 = 0; /*0x10254762*/
v10 = 0; /*0x10254765*/
do /*0x1025477d*/
{
v11 = *(_BYTE *)(v7 + v5); /*0x10254767*/
*(_DWORD *)(v1 + 20 * v17 + 88) = ++v7; /*0x10254772*/
v10 = (v11 & 0x7F) + (v10 << 7); /*0x10254778*/
}
while ( v11 >= 0x80u ); /*0x1025477d*/
v9 = v10 + v7; /*0x1025477f*/
goto LABEL_29; /*0x10254781*/
case 0xF1u: /*0x1025475b*/
case 0xF3u: /*0x1025475b*/
goto LABEL_17;
case 0xF2u: /*0x1025475b*/
goto LABEL_15;
case 0xFFu: /*0x1025475b*/
v12 = *(_BYTE *)(v7 + v5); /*0x10254783*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 + 1; /*0x10254787*/
v13 = 0; /*0x1025478a*/
do /*0x102547ab*/
{
v14 = *(_DWORD *)(v3 + 12); /*0x10254790*/
v15 = v14 + 1; /*0x10254796*/
LOBYTE(v14) = *(_BYTE *)(v5 + v14); /*0x1025479b*/
*(_DWORD *)(v3 + 12) = v15; /*0x102547a0*/
v13 = (v14 & 0x7F) + (v13 << 7); /*0x102547a6*/
}
while ( (unsigned __int8)v14 >= 0x80u ); /*0x102547ab*/
if ( v12 == 47 ) /*0x102547b0*/
{
*(_DWORD *)(v18 + 72) &= ~(1 << v17); /*0x102547e7*/
}
else if ( v12 == 127 ) /*0x102547b5*/
{
sub_102543C0(a1: -2, a2: v13, a3: (char *)(v5 + v15 - 1), a4: a1); /*0x102547c7*/
}
v9 = v13 + *(_DWORD *)(v3 + 12); /*0x102547ed*/
v1 = v18; /*0x102547ef*/
goto LABEL_29; /*0x102547ef*/
default:
break;
}
}
else
{
if ( v6 >= 0x80u ) /*0x10254706*/
{
*(_BYTE *)v3 = v6; /*0x10254719*/
}
else
{
v6 = *(_BYTE *)v3; /*0x10254708*/
if ( *(_BYTE *)v3 < 0x80u ) /*0x1025470d*/
return -53; /*0x1025481d*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 - 1; /*0x10254714*/
}
v8 = (v6 & 0xF0) - 192; /*0x10254721*/
if ( v8 == 0 || v8 == 16 ) /*0x1025472c*/
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x10254739*/
LABEL_17:
v9 = v7 + 1; /*0x1025473c*/
}
else
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x1025472e*/
LABEL_15:
v9 = v7 + 2; /*0x10254731*/
}
LABEL_29:
*(_DWORD *)(v3 + 12) = v9; /*0x102547f3*/
}
sub_10252F20(a1: v1, a2: v17); /*0x102547f6*/
}
return 0; /*0x10254810*/
}
