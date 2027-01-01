// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B820
// address: 0x1010b820
// end: 0x1010b9aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010B820(unsigned int a1, int a2)
{
int *v2; // ecx
int *v4; // esi
unsigned int v5; // ecx
int v7; // eax
int v8; // ebx
int v9; // edx
int v10; // ecx
int v11; // eax
unsigned int v12; // edi
int v13; // ecx
int v14; // eax
char v15; // cl
int v16; // eax
uintptr_t v17[4]; // [esp+8h] [ebp-14h] BYREF
unsigned int v18; // [esp+20h] [ebp+4h]

v4 = v2; /*0x1010b82e*/
v5 = v2[3]; /*0x1010b830*/
if ( a1 > v5 * v4[8] ) /*0x1010b83f*/
return -2; /*0x1010b842*/
if ( a1 != 0 ) /*0x1010b85a*/
v18 = a1 / v5; /*0x1010b86c*/
else
v18 = 1; /*0x1010b85c*/
v7 = v4[2]; /*0x1010b870*/
memset(v17, 0, 12); /*0x1010b877*/
v4[7] = 0; /*0x1010b884*/
v4[5] = 0; /*0x1010b887*/
v17[3] = 0; /*0x1010b88a*/
if ( v7 == 0 ) /*0x1010b88e*/
return 0; /*0x1010b997*/
while ( 1 ) /*0x1010b894*/
{
v8 = v4[5]; /*0x1010b894*/
v9 = v4[12]; /*0x1010b897*/
v10 = *(unsigned __int8 *)(v9 + v8); /*0x1010b89c*/
v11 = v8 + 1; /*0x1010b8a0*/
if ( (v10 & 0x80u) != 0 ) /*0x1010b8a3*/
{
v10 = *(unsigned __int8 *)(v9 + v11) + (((v10 & 0x7F) + 1) << 7); /*0x1010b8b0*/
v11 = v8 + 2; /*0x1010b8b2*/
}
v12 = v10 + v4[7]; /*0x1010b8b6*/
if ( v12 >= v18 ) /*0x1010b8bc*/
break; /*0x1010b8bc*/
v4[5] = v11; /*0x1010b8be*/
v4[7] = v12; /*0x1010b8c1*/
v13 = *(unsigned __int8 *)(v9 + v11); /*0x1010b8c4*/
v14 = v11 + 1; /*0x1010b8c8*/
v4[5] = v14; /*0x1010b8cb*/
if ( v13 != 0 ) /*0x1010b8ce*/
{
if ( v13 == 255 ) /*0x1010b8d6*/
{
sub_101E2410(); /*0x1010b8f2*/
}
else
{
if ( a1 == 0 ) /*0x1010b8da*/
{
v4[5] = v8; /*0x1010b986*/
v4[6] = 0; /*0x1010b989*/
v4[7] = 0; /*0x1010b990*/
return 0; /*0x1010b990*/
}
v15 = *(_BYTE *)(v14 + v9); /*0x1010b8e0*/
v16 = v14 + 1; /*0x1010b8e4*/
v4[5] = v16; /*0x1010b8e7*/
if ( v15 < 0 ) /*0x1010b8ea*/
v4[5] = v16 + 1; /*0x1010b8ed*/
}
}
else
{
sub_1010B490(a1: v4, a2, a3: (int)v17); /*0x1010b905*/
}
if ( v4[2] <= (unsigned int)v4[5] ) /*0x1010b913*/
return 0; /*0x1010b92b*/
}
if ( a1 != 0 )
{
v4[6] = (v10 + v4[7] - v18) | 0x80000000; /*0x1010b967*/
v4[7] = a1 != 0 ? v18 : 0;
}
else
{
v4[6] = 0; /*0x1010b934*/
v4[7] = 0; /*0x1010b941*/
}
return 0; /*0x1010b841*/
}
