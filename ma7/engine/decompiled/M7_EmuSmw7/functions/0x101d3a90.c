// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3A90
// address: 0x101d3a90
// end: 0x101d3b9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D3A90@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x101d3a98*/
if ( a1 < 0 ) /*0x101d3a9d*/
{
v3 = 0; /*0x101d3aae*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x101d3ab6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x101d3ac8*/
v5 = a1 - 1200 * v4; /*0x101d3ad5*/
v6 = (328 * v5) >> 15; /*0x101d3ade*/
v7 = v5 - 100 * v6; /*0x101d3aea*/
if ( v4 < 0 ) /*0x101d3aec*/
{
*a2 = 0; /*0x101d3aee*/
goto LABEL_11; /*0x101d3af4*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x101d3afd*/
{
*a2 = 7; /*0x101d3aff*/
v6 += 24; /*0x101d3b05*/
goto LABEL_11; /*0x101d3b08*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x101d3b19*/
v6 += 12; /*0x101d3b1b*/
LABEL_11:
if ( v6 > 29 ) /*0x101d3b21*/
{
v8 = *a2; /*0x101d3b23*/
v9 = (v6 - 30) / 0xCu + 1; /*0x101d3b32*/
v6 += -12 * v9; /*0x101d3b38*/
do /*0x101d3b47*/
{
if ( v8 < 7 ) /*0x101d3b43*/
++v8; /*0x101d3b45*/
--v9; /*0x101d3b46*/
}
while ( v9 != 0 ); /*0x101d3b47*/
*a2 = v8; /*0x101d3b49*/
}
if ( *a2 > 7 ) /*0x101d3b4e*/
*a2 = 7; /*0x101d3b50*/
v10 = word_1064FA48[v6] + ((328 * v7 * (word_1064FA4A[v6] - word_1064FA48[v6])) >> 15); /*0x101d3b74*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x101d3b83*/
return 0; /*0x101d3b86*/
}
*a2 = 0; /*0x101d3b0e*/
goto LABEL_11; /*0x101d3b14*/
}
