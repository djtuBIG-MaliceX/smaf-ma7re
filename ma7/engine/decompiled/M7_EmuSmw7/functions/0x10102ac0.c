// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102AC0
// address: 0x10102ac0
// end: 0x10102bf8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10102AC0@<eax>(int a1@<eax>, unsigned int *a2, int *a3)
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

v4 = a1; /*0x10102ac6*/
v5 = 1; /*0x10102acb*/
if ( a1 < 0 ) /*0x10102ad0*/
{
v5 = 0; /*0x10102ae1*/
v4 = a1 + 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x10102ae9*/
}
v6 = (436 * (v4 >> 4)) >> 15; /*0x10102afc*/
v7 = v4 - 1200 * v6; /*0x10102b07*/
if ( v7 < 0 ) /*0x10102b09*/
{
v8 = (-1 - v7) / 0x4B0u + 1; /*0x10102b1a*/
v7 += 1200 * v8; /*0x10102b23*/
do /*0x10102b2b*/
{
if ( v6 != 0 ) /*0x10102b27*/
--v6; /*0x10102b29*/
--v8; /*0x10102b2a*/
}
while ( v8 != 0 ); /*0x10102b2b*/
}
v9 = (unsigned int)(328 * v7) >> 15; /*0x10102b35*/
v14 = (int)(-100 * v9 + v7) <= 0 ? 0 : -100 * v9 + v7;
if ( v6 > 7 ) /*0x10102b50*/
{
if ( v5 != 0 ) /*0x10102b54*/
{
*a2 = 7; /*0x10102b56*/
v9 += 24; /*0x10102b5d*/
goto LABEL_14; /*0x10102b60*/
}
}
else if ( v5 != 0 ) /*0x10102b64*/
{
*a2 = (unsigned __int8)v6; /*0x10102b72*/
v9 += 12; /*0x10102b75*/
LABEL_14:
if ( v9 > 0x1D ) /*0x10102b7c*/
{
v10 = *a2; /*0x10102b7e*/
v11 = (v9 - 30) / 0xC + 1; /*0x10102b8e*/
do /*0x10102b9a*/
{
v9 -= 12; /*0x10102b90*/
if ( v10 < 7 ) /*0x10102b96*/
++v10; /*0x10102b98*/
--v11; /*0x10102b99*/
}
while ( v11 != 0 ); /*0x10102b9a*/
*a2 = v10; /*0x10102b9c*/
}
if ( *a2 > 7 ) /*0x10102ba3*/
*a2 = 7; /*0x10102ba5*/
v12 = word_10470E68[v9] + ((328 * v14 * (word_10470E6A[v9] - word_10470E68[v9])) >> 15); /*0x10102bcd*/
if ( v12 < 0 ) /*0x10102bd1*/
{
*a3 = 0; /*0x10102bf5*/
return 0; /*0x10102bf3*/
}
else
{
if ( v12 > 1023 ) /*0x10102bd8*/
v12 = 1023; /*0x10102bda*/
*a3 = v12; /*0x10102be3*/
return 0; /*0x10102be5*/
}
}
*a2 = 0; /*0x10102b66*/
goto LABEL_14; /*0x10102b6d*/
}
