// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E210
// address: 0x1002e210
// end: 0x1002e31d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002E210@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x1002e218*/
if ( a1 < 0 ) /*0x1002e21d*/
{
v3 = 0; /*0x1002e22e*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1002e236*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x1002e248*/
v5 = a1 - 1200 * v4; /*0x1002e255*/
v6 = (328 * v5) >> 15; /*0x1002e25e*/
v7 = v5 - 100 * v6; /*0x1002e26a*/
if ( v4 < 0 ) /*0x1002e26c*/
{
*a2 = 0; /*0x1002e26e*/
goto LABEL_11; /*0x1002e274*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1002e27d*/
{
*a2 = 7; /*0x1002e27f*/
v6 += 24; /*0x1002e285*/
goto LABEL_11; /*0x1002e288*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x1002e299*/
v6 += 12; /*0x1002e29b*/
LABEL_11:
if ( v6 > 29 ) /*0x1002e2a1*/
{
v8 = *a2; /*0x1002e2a3*/
v9 = (v6 - 30) / 0xCu + 1; /*0x1002e2b2*/
v6 += -12 * v9; /*0x1002e2b8*/
do /*0x1002e2c7*/
{
if ( v8 < 7 ) /*0x1002e2c3*/
++v8; /*0x1002e2c5*/
--v9; /*0x1002e2c6*/
}
while ( v9 != 0 ); /*0x1002e2c7*/
*a2 = v8; /*0x1002e2c9*/
}
if ( *a2 > 7 ) /*0x1002e2ce*/
*a2 = 7; /*0x1002e2d0*/
v10 = word_1032E348[v6] + ((328 * v7 * (word_1032E34A[v6] - word_1032E348[v6])) >> 15); /*0x1002e2f4*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x1002e303*/
return 0; /*0x1002e306*/
}
*a2 = 0; /*0x1002e28e*/
goto LABEL_11; /*0x1002e294*/
}
