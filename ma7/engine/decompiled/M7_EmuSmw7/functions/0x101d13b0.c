// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D13B0
// address: 0x101d13b0
// end: 0x101d14e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D13B0@<eax>(int a1@<eax>, unsigned int *a2, int *a3)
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

v4 = a1; /*0x101d13b6*/
v5 = 1; /*0x101d13bb*/
if ( a1 < 0 ) /*0x101d13c0*/
{
v5 = 0; /*0x101d13d1*/
v4 = a1 + 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x101d13d9*/
}
v6 = (436 * (v4 >> 4)) >> 15; /*0x101d13ec*/
v7 = v4 - 1200 * v6; /*0x101d13f7*/
if ( v7 < 0 ) /*0x101d13f9*/
{
v8 = (-1 - v7) / 0x4B0u + 1; /*0x101d140a*/
v7 += 1200 * v8; /*0x101d1413*/
do /*0x101d141b*/
{
if ( v6 != 0 ) /*0x101d1417*/
--v6; /*0x101d1419*/
--v8; /*0x101d141a*/
}
while ( v8 != 0 ); /*0x101d141b*/
}
v9 = (unsigned int)(328 * v7) >> 15; /*0x101d1425*/
v14 = (int)(-100 * v9 + v7) <= 0 ? 0 : -100 * v9 + v7;
if ( v6 > 7 ) /*0x101d1440*/
{
if ( v5 != 0 ) /*0x101d1444*/
{
*a2 = 7; /*0x101d1446*/
v9 += 24; /*0x101d144d*/
goto LABEL_14; /*0x101d1450*/
}
}
else if ( v5 != 0 ) /*0x101d1454*/
{
*a2 = (unsigned __int8)v6; /*0x101d1462*/
v9 += 12; /*0x101d1465*/
LABEL_14:
if ( v9 > 0x1D ) /*0x101d146c*/
{
v10 = *a2; /*0x101d146e*/
v11 = (v9 - 30) / 0xC + 1; /*0x101d147e*/
do /*0x101d148a*/
{
v9 -= 12; /*0x101d1480*/
if ( v10 < 7 ) /*0x101d1486*/
++v10; /*0x101d1488*/
--v11; /*0x101d1489*/
}
while ( v11 != 0 ); /*0x101d148a*/
*a2 = v10; /*0x101d148c*/
}
if ( *a2 > 7 ) /*0x101d1493*/
*a2 = 7; /*0x101d1495*/
v12 = word_1060A678[v9] + ((328 * v14 * (word_1060A67A[v9] - word_1060A678[v9])) >> 15); /*0x101d14bd*/
if ( v12 < 0 ) /*0x101d14c1*/
{
*a3 = 0; /*0x101d14e5*/
return 0; /*0x101d14e3*/
}
else
{
if ( v12 > 1023 ) /*0x101d14c8*/
v12 = 1023; /*0x101d14ca*/
*a3 = v12; /*0x101d14d3*/
return 0; /*0x101d14d5*/
}
}
*a2 = 0; /*0x101d1456*/
goto LABEL_14; /*0x101d145d*/
}
