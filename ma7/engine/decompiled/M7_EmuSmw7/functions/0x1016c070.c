// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016C070
// address: 0x1016c070
// end: 0x1016c17d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016C070@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x1016c078*/
if ( a1 < 0 ) /*0x1016c07d*/
{
v3 = 0; /*0x1016c08e*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1016c096*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x1016c0a8*/
v5 = a1 - 1200 * v4; /*0x1016c0b5*/
v6 = (328 * v5) >> 15; /*0x1016c0be*/
v7 = v5 - 100 * v6; /*0x1016c0ca*/
if ( v4 < 0 ) /*0x1016c0cc*/
{
*a2 = 0; /*0x1016c0ce*/
goto LABEL_11; /*0x1016c0d4*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1016c0dd*/
{
*a2 = 7; /*0x1016c0df*/
v6 += 24; /*0x1016c0e5*/
goto LABEL_11; /*0x1016c0e8*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x1016c0f9*/
v6 += 12; /*0x1016c0fb*/
LABEL_11:
if ( v6 > 29 ) /*0x1016c101*/
{
v8 = *a2; /*0x1016c103*/
v9 = (v6 - 30) / 0xCu + 1; /*0x1016c112*/
v6 += -12 * v9; /*0x1016c118*/
do /*0x1016c127*/
{
if ( v8 < 7 ) /*0x1016c123*/
++v8; /*0x1016c125*/
--v9; /*0x1016c126*/
}
while ( v9 != 0 ); /*0x1016c127*/
*a2 = v8; /*0x1016c129*/
}
if ( *a2 > 7 ) /*0x1016c12e*/
*a2 = 7; /*0x1016c130*/
v10 = word_10582E00[v6] + ((328 * v7 * (word_10582E02[v6] - word_10582E00[v6])) >> 15); /*0x1016c154*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x1016c163*/
return 0; /*0x1016c166*/
}
*a2 = 0; /*0x1016c0ee*/
goto LABEL_11; /*0x1016c0f4*/
}
