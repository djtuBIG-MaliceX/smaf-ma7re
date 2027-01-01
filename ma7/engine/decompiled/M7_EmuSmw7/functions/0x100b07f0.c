// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B07F0
// address: 0x100b07f0
// end: 0x100b0997
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B07F0(int a1)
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

v1 = *(_DWORD *)(a1 + 4) + 16; /*0x100b07fd*/
v18 = v1; /*0x100b0801*/
sub_100AF0D0(a1: v1); /*0x100b0805*/
while ( *(_DWORD *)(v1 + 72) != 0 ) /*0x100b080f*/
{
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x100b0819*/
{
v17 = 0; /*0x100b081b*/
}
else
{
v2 = *(_DWORD *)(*(_DWORD *)(v1 + 716) + 4); /*0x100b082b*/
if ( v2 == *(_DWORD *)(v1 + 724) ) /*0x100b0834*/
return 0; /*0x100b0834*/
v17 = *(unsigned __int8 *)(v2 + 8); /*0x100b0840*/
}
v3 = v1 + 20 * v17 + 76; /*0x100b0857*/
if ( *(int *)(v1 + 20 * v17 + 92) > 0 ) /*0x100b085b*/
break; /*0x100b085b*/
v4 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x100b0861*/
v5 = *(_DWORD *)(v1 + 20 * v17 + 84); /*0x100b0864*/
v6 = *(_BYTE *)(v5 + v4); /*0x100b0867*/
v7 = v4 + 1; /*0x100b086a*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7; /*0x100b086e*/
if ( v6 >= 0xF0u ) /*0x100b0871*/
{
switch ( v6 ) /*0x100b08cb*/
{
case 0xF0u: /*0x100b08cb*/
case 0xF7u: /*0x100b08cb*/
*(_BYTE *)v3 = 0; /*0x100b08d2*/
v10 = 0; /*0x100b08d5*/
do /*0x100b08ed*/
{
v11 = *(_BYTE *)(v7 + v5); /*0x100b08d7*/
*(_DWORD *)(v1 + 20 * v17 + 88) = ++v7; /*0x100b08e2*/
v10 = (v11 & 0x7F) + (v10 << 7); /*0x100b08e8*/
}
while ( v11 >= 0x80u ); /*0x100b08ed*/
v9 = v10 + v7; /*0x100b08ef*/
goto LABEL_29; /*0x100b08f1*/
case 0xF1u: /*0x100b08cb*/
case 0xF3u: /*0x100b08cb*/
goto LABEL_17;
case 0xF2u: /*0x100b08cb*/
goto LABEL_15;
case 0xFFu: /*0x100b08cb*/
v12 = *(_BYTE *)(v7 + v5); /*0x100b08f3*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 + 1; /*0x100b08f7*/
v13 = 0; /*0x100b08fa*/
do /*0x100b091b*/
{
v14 = *(_DWORD *)(v3 + 12); /*0x100b0900*/
v15 = v14 + 1; /*0x100b0906*/
LOBYTE(v14) = *(_BYTE *)(v5 + v14); /*0x100b090b*/
*(_DWORD *)(v3 + 12) = v15; /*0x100b0910*/
v13 = (v14 & 0x7F) + (v13 << 7); /*0x100b0916*/
}
while ( (unsigned __int8)v14 >= 0x80u ); /*0x100b091b*/
if ( v12 == 47 ) /*0x100b0920*/
{
*(_DWORD *)(v18 + 72) &= ~(1 << v17); /*0x100b0957*/
}
else if ( v12 == 127 ) /*0x100b0925*/
{
sub_100B0530(a1: -2, a2: v13, a3: (char *)(v5 + v15 - 1), a4: a1); /*0x100b0937*/
}
v9 = v13 + *(_DWORD *)(v3 + 12); /*0x100b095d*/
v1 = v18; /*0x100b095f*/
goto LABEL_29; /*0x100b095f*/
default:
break;
}
}
else
{
if ( v6 >= 0x80u ) /*0x100b0876*/
{
*(_BYTE *)v3 = v6; /*0x100b0889*/
}
else
{
v6 = *(_BYTE *)v3; /*0x100b0878*/
if ( *(_BYTE *)v3 < 0x80u ) /*0x100b087d*/
return -53; /*0x100b098d*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 - 1; /*0x100b0884*/
}
v8 = (v6 & 0xF0) - 192; /*0x100b0891*/
if ( v8 == 0 || v8 == 16 ) /*0x100b089c*/
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x100b08a9*/
LABEL_17:
v9 = v7 + 1; /*0x100b08ac*/
}
else
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x100b089e*/
LABEL_15:
v9 = v7 + 2; /*0x100b08a1*/
}
LABEL_29:
*(_DWORD *)(v3 + 12) = v9; /*0x100b0963*/
}
sub_100AEFC0(a1: v1, a2: v17); /*0x100b0966*/
}
return 0; /*0x100b0980*/
}
