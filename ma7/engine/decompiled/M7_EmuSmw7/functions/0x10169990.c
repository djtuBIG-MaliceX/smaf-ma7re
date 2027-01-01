// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169990
// address: 0x10169990
// end: 0x10169ac8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10169990@<eax>(int a1@<eax>, unsigned int *a2, int *a3)
{
unsigned int v4; // esi
int v5; // edi
unsigned int v6; // ebx
int v7; // esi
unsigned int v8; // edx
unsigned int v9; // ecx
unsigned int v10; // esi
unsigned int v11; // edx
int v12; // eax
int v14; // [esp+10h] [ebp+4h]

v4 = a1; /*0x10169996*/
v5 = 1; /*0x1016999b*/
if ( a1 < 0 ) /*0x101699a0*/
{
v5 = 0; /*0x101699b1*/
v4 = a1 + 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x101699b9*/
}
v6 = (436 * (v4 >> 4)) >> 15; /*0x101699cc*/
v7 = v4 - 1200 * v6; /*0x101699d7*/
if ( v7 < 0 ) /*0x101699d9*/
{
v8 = (-1 - v7) / 0x4B0u + 1; /*0x101699ea*/
v7 += 1200 * v8; /*0x101699f3*/
do /*0x101699fb*/
{
if ( v6 != 0 ) /*0x101699f7*/
--v6; /*0x101699f9*/
--v8; /*0x101699fa*/
}
while ( v8 != 0 ); /*0x101699fb*/
}
v9 = (unsigned int)(328 * v7) >> 15; /*0x10169a05*/
v14 = (int)(-100 * v9 + v7) <= 0 ? 0 : -100 * v9 + v7;
if ( v6 > 7 ) /*0x10169a20*/
{
if ( v5 != 0 ) /*0x10169a24*/
{
*a2 = 7; /*0x10169a26*/
v9 += 24; /*0x10169a2d*/
goto LABEL_14; /*0x10169a30*/
}
}
else if ( v5 != 0 ) /*0x10169a34*/
{
*a2 = (unsigned __int8)v6; /*0x10169a42*/
v9 += 12; /*0x10169a45*/
LABEL_14:
if ( v9 > 0x1D ) /*0x10169a4c*/
{
v10 = *a2; /*0x10169a4e*/
v11 = (v9 - 30) / 0xC + 1; /*0x10169a5e*/
do /*0x10169a6a*/
{
v9 -= 12; /*0x10169a60*/
if ( v10 < 7 ) /*0x10169a66*/
++v10; /*0x10169a68*/
--v11; /*0x10169a69*/
}
while ( v11 != 0 ); /*0x10169a6a*/
*a2 = v10; /*0x10169a6c*/
}
if ( *a2 > 7 ) /*0x10169a73*/
*a2 = 7; /*0x10169a75*/
v12 = word_1053DA30[v9] + ((328 * v14 * (word_1053DA32[v9] - word_1053DA30[v9])) >> 15); /*0x10169a9d*/
if ( v12 < 0 ) /*0x10169aa1*/
{
*a3 = 0; /*0x10169ac5*/
return 0; /*0x10169ac3*/
}
else
{
if ( v12 > 1023 ) /*0x10169aa8*/
v12 = 1023; /*0x10169aaa*/
*a3 = v12; /*0x10169ab3*/
return 0; /*0x10169ab5*/
}
}
*a2 = 0; /*0x10169a36*/
goto LABEL_14; /*0x10169a3d*/
}
