// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016ED00
// address: 0x1016ed00
// end: 0x1016ee0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016ED00@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x1016ed08*/
if ( a1 < 0 ) /*0x1016ed0d*/
{
v3 = 0; /*0x1016ed1e*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1016ed26*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x1016ed38*/
v5 = a1 - 1200 * v4; /*0x1016ed45*/
v6 = (328 * v5) >> 15; /*0x1016ed4e*/
v7 = v5 - 100 * v6; /*0x1016ed5a*/
if ( v4 < 0 ) /*0x1016ed5c*/
{
*a2 = 0; /*0x1016ed5e*/
goto LABEL_11; /*0x1016ed64*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1016ed6d*/
{
*a2 = 7; /*0x1016ed6f*/
v6 += 24; /*0x1016ed75*/
goto LABEL_11; /*0x1016ed78*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x1016ed89*/
v6 += 12; /*0x1016ed8b*/
LABEL_11:
if ( v6 > 29 ) /*0x1016ed91*/
{
v8 = *a2; /*0x1016ed93*/
v9 = (v6 - 30) / 0xCu + 1; /*0x1016eda2*/
v6 += -12 * v9; /*0x1016eda8*/
do /*0x1016edb7*/
{
if ( v8 < 7 ) /*0x1016edb3*/
++v8; /*0x1016edb5*/
--v9; /*0x1016edb6*/
}
while ( v9 != 0 ); /*0x1016edb7*/
*a2 = v8; /*0x1016edb9*/
}
if ( *a2 > 7 ) /*0x1016edbe*/
*a2 = 7; /*0x1016edc0*/
v10 = word_10595C98[v6] + ((328 * v7 * (word_10595C9A[v6] - word_10595C98[v6])) >> 15); /*0x1016ede4*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x1016edf3*/
return 0; /*0x1016edf6*/
}
*a2 = 0; /*0x1016ed7e*/
goto LABEL_11; /*0x1016ed84*/
}
