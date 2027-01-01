// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EEFD0
// address: 0x101eefd0
// end: 0x101ef177
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EEFD0(int a1)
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

v1 = *(_DWORD *)(a1 + 4) + 16; /*0x101eefdd*/
v18 = v1; /*0x101eefe1*/
sub_101ECFE0(a1: v1); /*0x101eefe5*/
while ( *(_DWORD *)(v1 + 72) != 0 ) /*0x101eefef*/
{
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x101eeff9*/
{
v17 = 0; /*0x101eeffb*/
}
else
{
v2 = *(_DWORD *)(*(_DWORD *)(v1 + 716) + 4); /*0x101ef00b*/
if ( v2 == *(_DWORD *)(v1 + 724) ) /*0x101ef014*/
return 0; /*0x101ef014*/
v17 = *(unsigned __int8 *)(v2 + 8); /*0x101ef020*/
}
v3 = v1 + 20 * v17 + 76; /*0x101ef037*/
if ( *(int *)(v1 + 20 * v17 + 92) > 0 ) /*0x101ef03b*/
break; /*0x101ef03b*/
v4 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x101ef041*/
v5 = *(_DWORD *)(v1 + 20 * v17 + 84); /*0x101ef044*/
v6 = *(_BYTE *)(v5 + v4); /*0x101ef047*/
v7 = v4 + 1; /*0x101ef04a*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7; /*0x101ef04e*/
if ( v6 >= 0xF0u ) /*0x101ef051*/
{
switch ( v6 ) /*0x101ef0ab*/
{
case 0xF0u: /*0x101ef0ab*/
case 0xF7u: /*0x101ef0ab*/
*(_BYTE *)v3 = 0; /*0x101ef0b2*/
v10 = 0; /*0x101ef0b5*/
do /*0x101ef0cd*/
{
v11 = *(_BYTE *)(v7 + v5); /*0x101ef0b7*/
*(_DWORD *)(v1 + 20 * v17 + 88) = ++v7; /*0x101ef0c2*/
v10 = (v11 & 0x7F) + (v10 << 7); /*0x101ef0c8*/
}
while ( v11 >= 0x80u ); /*0x101ef0cd*/
v9 = v10 + v7; /*0x101ef0cf*/
goto LABEL_29; /*0x101ef0d1*/
case 0xF1u: /*0x101ef0ab*/
case 0xF3u: /*0x101ef0ab*/
goto LABEL_17;
case 0xF2u: /*0x101ef0ab*/
goto LABEL_15;
case 0xFFu: /*0x101ef0ab*/
v12 = *(_BYTE *)(v7 + v5); /*0x101ef0d3*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 + 1; /*0x101ef0d7*/
v13 = 0; /*0x101ef0da*/
do /*0x101ef0fb*/
{
v14 = *(_DWORD *)(v3 + 12); /*0x101ef0e0*/
v15 = v14 + 1; /*0x101ef0e6*/
LOBYTE(v14) = *(_BYTE *)(v5 + v14); /*0x101ef0eb*/
*(_DWORD *)(v3 + 12) = v15; /*0x101ef0f0*/
v13 = (v14 & 0x7F) + (v13 << 7); /*0x101ef0f6*/
}
while ( (unsigned __int8)v14 >= 0x80u ); /*0x101ef0fb*/
if ( v12 == 47 ) /*0x101ef100*/
{
*(_DWORD *)(v18 + 72) &= ~(1 << v17); /*0x101ef137*/
}
else if ( v12 == 127 ) /*0x101ef105*/
{
sub_101EECF0(a1: -2, a2: v13, a3: (char *)(v5 + v15 - 1), a4: a1); /*0x101ef117*/
}
v9 = v13 + *(_DWORD *)(v3 + 12); /*0x101ef13d*/
v1 = v18; /*0x101ef13f*/
goto LABEL_29; /*0x101ef13f*/
default:
break;
}
}
else
{
if ( v6 >= 0x80u ) /*0x101ef056*/
{
*(_BYTE *)v3 = v6; /*0x101ef069*/
}
else
{
v6 = *(_BYTE *)v3; /*0x101ef058*/
if ( *(_BYTE *)v3 < 0x80u ) /*0x101ef05d*/
return -53; /*0x101ef16d*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 - 1; /*0x101ef064*/
}
v8 = (v6 & 0xF0) - 192; /*0x101ef071*/
if ( v8 == 0 || v8 == 16 ) /*0x101ef07c*/
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x101ef089*/
LABEL_17:
v9 = v7 + 1; /*0x101ef08c*/
}
else
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x101ef07e*/
LABEL_15:
v9 = v7 + 2; /*0x101ef081*/
}
LABEL_29:
*(_DWORD *)(v3 + 12) = v9; /*0x101ef143*/
}
sub_101ECED0(a1: v1, a2: v17); /*0x101ef146*/
}
return 0; /*0x101ef160*/
}
