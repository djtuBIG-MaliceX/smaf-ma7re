// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F300
// address: 0x1017f300
// end: 0x1017f4a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017F300(int a1)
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

v1 = *(_DWORD *)(a1 + 4) + 16; /*0x1017f30d*/
v18 = v1; /*0x1017f311*/
sub_1017D770(a1: v1); /*0x1017f315*/
while ( *(_DWORD *)(v1 + 72) != 0 ) /*0x1017f31f*/
{
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x1017f329*/
{
v17 = 0; /*0x1017f32b*/
}
else
{
v2 = *(_DWORD *)(*(_DWORD *)(v1 + 716) + 4); /*0x1017f33b*/
if ( v2 == *(_DWORD *)(v1 + 724) ) /*0x1017f344*/
return 0; /*0x1017f344*/
v17 = *(unsigned __int8 *)(v2 + 8); /*0x1017f350*/
}
v3 = v1 + 20 * v17 + 76; /*0x1017f367*/
if ( *(int *)(v1 + 20 * v17 + 92) > 0 ) /*0x1017f36b*/
break; /*0x1017f36b*/
v4 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x1017f371*/
v5 = *(_DWORD *)(v1 + 20 * v17 + 84); /*0x1017f374*/
v6 = *(_BYTE *)(v5 + v4); /*0x1017f377*/
v7 = v4 + 1; /*0x1017f37a*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7; /*0x1017f37e*/
if ( v6 >= 0xF0u ) /*0x1017f381*/
{
switch ( v6 ) /*0x1017f3db*/
{
case 0xF0u: /*0x1017f3db*/
case 0xF7u: /*0x1017f3db*/
*(_BYTE *)v3 = 0; /*0x1017f3e2*/
v10 = 0; /*0x1017f3e5*/
do /*0x1017f3fd*/
{
v11 = *(_BYTE *)(v7 + v5); /*0x1017f3e7*/
*(_DWORD *)(v1 + 20 * v17 + 88) = ++v7; /*0x1017f3f2*/
v10 = (v11 & 0x7F) + (v10 << 7); /*0x1017f3f8*/
}
while ( v11 >= 0x80u ); /*0x1017f3fd*/
v9 = v10 + v7; /*0x1017f3ff*/
goto LABEL_29; /*0x1017f401*/
case 0xF1u: /*0x1017f3db*/
case 0xF3u: /*0x1017f3db*/
goto LABEL_17;
case 0xF2u: /*0x1017f3db*/
goto LABEL_15;
case 0xFFu: /*0x1017f3db*/
v12 = *(_BYTE *)(v7 + v5); /*0x1017f403*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 + 1; /*0x1017f407*/
v13 = 0; /*0x1017f40a*/
do /*0x1017f42b*/
{
v14 = *(_DWORD *)(v3 + 12); /*0x1017f410*/
v15 = v14 + 1; /*0x1017f416*/
LOBYTE(v14) = *(_BYTE *)(v5 + v14); /*0x1017f41b*/
*(_DWORD *)(v3 + 12) = v15; /*0x1017f420*/
v13 = (v14 & 0x7F) + (v13 << 7); /*0x1017f426*/
}
while ( (unsigned __int8)v14 >= 0x80u ); /*0x1017f42b*/
if ( v12 == 47 ) /*0x1017f430*/
{
*(_DWORD *)(v18 + 72) &= ~(1 << v17); /*0x1017f467*/
}
else if ( v12 == 127 ) /*0x1017f435*/
{
sub_1017EDA0(a1: -2, a2: v13, a3: (char *)(v5 + v15 - 1), a4: a1); /*0x1017f447*/
}
v9 = v13 + *(_DWORD *)(v3 + 12); /*0x1017f46d*/
v1 = v18; /*0x1017f46f*/
goto LABEL_29; /*0x1017f46f*/
default:
break;
}
}
else
{
if ( v6 >= 0x80u ) /*0x1017f386*/
{
*(_BYTE *)v3 = v6; /*0x1017f399*/
}
else
{
v6 = *(_BYTE *)v3; /*0x1017f388*/
if ( *(_BYTE *)v3 < 0x80u ) /*0x1017f38d*/
return -53; /*0x1017f49d*/
*(_DWORD *)(v1 + 20 * v17 + 88) = v7 - 1; /*0x1017f394*/
}
v8 = (v6 & 0xF0) - 192; /*0x1017f3a1*/
if ( v8 == 0 || v8 == 16 ) /*0x1017f3ac*/
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x1017f3b9*/
LABEL_17:
v9 = v7 + 1; /*0x1017f3bc*/
}
else
{
v7 = *(_DWORD *)(v1 + 20 * v17 + 88); /*0x1017f3ae*/
LABEL_15:
v9 = v7 + 2; /*0x1017f3b1*/
}
LABEL_29:
*(_DWORD *)(v3 + 12) = v9; /*0x1017f473*/
}
sub_1017D660(a1: v1, a2: v17); /*0x1017f476*/
}
return 0; /*0x1017f490*/
}
