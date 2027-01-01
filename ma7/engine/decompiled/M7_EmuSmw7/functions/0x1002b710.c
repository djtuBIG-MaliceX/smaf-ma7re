// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B710
// address: 0x1002b710
// end: 0x1002b81d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002B710@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x1002b718*/
if ( a1 < 0 ) /*0x1002b71d*/
{
v3 = 0; /*0x1002b72e*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1002b736*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x1002b748*/
v5 = a1 - 1200 * v4; /*0x1002b755*/
v6 = (328 * v5) >> 15; /*0x1002b75e*/
v7 = v5 - 100 * v6; /*0x1002b76a*/
if ( v4 < 0 ) /*0x1002b76c*/
{
*a2 = 0; /*0x1002b76e*/
goto LABEL_11; /*0x1002b774*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1002b77d*/
{
*a2 = 7; /*0x1002b77f*/
v6 += 24; /*0x1002b785*/
goto LABEL_11; /*0x1002b788*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x1002b799*/
v6 += 12; /*0x1002b79b*/
LABEL_11:
if ( v6 > 29 ) /*0x1002b7a1*/
{
v8 = *a2; /*0x1002b7a3*/
v9 = (v6 - 30) / 0xCu + 1; /*0x1002b7b2*/
v6 += -12 * v9; /*0x1002b7b8*/
do /*0x1002b7c7*/
{
if ( v8 < 7 ) /*0x1002b7c3*/
++v8; /*0x1002b7c5*/
--v9; /*0x1002b7c6*/
}
while ( v9 != 0 ); /*0x1002b7c7*/
*a2 = v8; /*0x1002b7c9*/
}
if ( *a2 > 7 ) /*0x1002b7ce*/
*a2 = 7; /*0x1002b7d0*/
v10 = word_1031B4B0[v6] + ((328 * v7 * (word_1031B4B2[v6] - word_1031B4B0[v6])) >> 15); /*0x1002b7f4*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x1002b803*/
return 0; /*0x1002b806*/
}
*a2 = 0; /*0x1002b78e*/
goto LABEL_11; /*0x1002b794*/
}
