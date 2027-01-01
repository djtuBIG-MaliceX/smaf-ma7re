// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248700
// address: 0x10248700
// end: 0x1024888a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10248700(unsigned int a1, int a2)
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

v4 = v2; /*0x1024870e*/
v5 = v2[3]; /*0x10248710*/
if ( a1 > v5 * v4[8] ) /*0x1024871f*/
return -2; /*0x10248722*/
if ( a1 != 0 ) /*0x1024873a*/
v18 = a1 / v5; /*0x1024874c*/
else
v18 = 1; /*0x1024873c*/
v7 = v4[2]; /*0x10248750*/
memset(v17, 0, 12); /*0x10248757*/
v4[7] = 0; /*0x10248764*/
v4[5] = 0; /*0x10248767*/
v17[3] = 0; /*0x1024876a*/
if ( v7 == 0 ) /*0x1024876e*/
return 0; /*0x10248877*/
while ( 1 ) /*0x10248774*/
{
v8 = v4[5]; /*0x10248774*/
v9 = v4[12]; /*0x10248777*/
v10 = *(unsigned __int8 *)(v9 + v8); /*0x1024877c*/
v11 = v8 + 1; /*0x10248780*/
if ( (v10 & 0x80u) != 0 ) /*0x10248783*/
{
v10 = *(unsigned __int8 *)(v9 + v11) + (((v10 & 0x7F) + 1) << 7); /*0x10248790*/
v11 = v8 + 2; /*0x10248792*/
}
v12 = v10 + v4[7]; /*0x10248796*/
if ( v12 >= v18 ) /*0x1024879c*/
break; /*0x1024879c*/
v4[5] = v11; /*0x1024879e*/
v4[7] = v12; /*0x102487a1*/
v13 = *(unsigned __int8 *)(v9 + v11); /*0x102487a4*/
v14 = v11 + 1; /*0x102487a8*/
v4[5] = v14; /*0x102487ab*/
if ( v13 != 0 ) /*0x102487ae*/
{
if ( v13 == 255 ) /*0x102487b6*/
{
sub_101E2410(a1: v4); /*0x102487d2*/
}
else
{
if ( a1 == 0 ) /*0x102487ba*/
{
v4[5] = v8; /*0x10248866*/
v4[6] = 0; /*0x10248869*/
v4[7] = 0; /*0x10248870*/
return 0; /*0x10248870*/
}
v15 = *(_BYTE *)(v14 + v9); /*0x102487c0*/
v16 = v14 + 1; /*0x102487c4*/
v4[5] = v16; /*0x102487c7*/
if ( v15 < 0 ) /*0x102487ca*/
v4[5] = v16 + 1; /*0x102487cd*/
}
}
else
{
sub_10248370(a1: v4, a2, a3: (int)v17); /*0x102487e5*/
}
if ( v4[2] <= (unsigned int)v4[5] ) /*0x102487f3*/
return 0; /*0x1024880b*/
}
if ( a1 != 0 )
{
v4[6] = (v10 + v4[7] - v18) | 0x80000000; /*0x10248847*/
v4[7] = a1 != 0 ? v18 : 0;
}
else
{
v4[6] = 0; /*0x10248814*/
v4[7] = 0; /*0x10248821*/
}
return 0; /*0x10248721*/
}
