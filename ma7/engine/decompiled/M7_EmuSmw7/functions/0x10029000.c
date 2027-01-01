// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029000
// address: 0x10029000
// end: 0x10029138
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10029000@<eax>(int a1@<eax>, unsigned int *a2, int *a3)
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

v4 = a1; /*0x10029006*/
v5 = 1; /*0x1002900b*/
if ( a1 < 0 ) /*0x10029010*/
{
v5 = 0; /*0x10029021*/
v4 = a1 + 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x10029029*/
}
v6 = (436 * (v4 >> 4)) >> 15; /*0x1002903c*/
v7 = v4 - 1200 * v6; /*0x10029047*/
if ( v7 < 0 ) /*0x10029049*/
{
v8 = (-1 - v7) / 0x4B0u + 1; /*0x1002905a*/
v7 += 1200 * v8; /*0x10029063*/
do /*0x1002906b*/
{
if ( v6 != 0 ) /*0x10029067*/
--v6; /*0x10029069*/
--v8; /*0x1002906a*/
}
while ( v8 != 0 ); /*0x1002906b*/
}
v9 = (unsigned int)(328 * v7) >> 15; /*0x10029075*/
v14 = (int)(-100 * v9 + v7) <= 0 ? 0 : -100 * v9 + v7;
if ( v6 > 7 ) /*0x10029090*/
{
if ( v5 != 0 ) /*0x10029094*/
{
*a2 = 7; /*0x10029096*/
v9 += 24; /*0x1002909d*/
goto LABEL_14; /*0x100290a0*/
}
}
else if ( v5 != 0 ) /*0x100290a4*/
{
*a2 = (unsigned __int8)v6; /*0x100290b2*/
v9 += 12; /*0x100290b5*/
LABEL_14:
if ( v9 > 0x1D ) /*0x100290bc*/
{
v10 = *a2; /*0x100290be*/
v11 = (v9 - 30) / 0xC + 1; /*0x100290ce*/
do /*0x100290da*/
{
v9 -= 12; /*0x100290d0*/
if ( v10 < 7 ) /*0x100290d6*/
++v10; /*0x100290d8*/
--v11; /*0x100290d9*/
}
while ( v11 != 0 ); /*0x100290da*/
*a2 = v10; /*0x100290dc*/
}
if ( *a2 > 7 ) /*0x100290e3*/
*a2 = 7; /*0x100290e5*/
v12 = word_102D60D8[v9] + ((328 * v14 * (word_102D60DA[v9] - word_102D60D8[v9])) >> 15); /*0x1002910d*/
if ( v12 < 0 ) /*0x10029111*/
{
*a3 = 0; /*0x10029135*/
return 0; /*0x10029133*/
}
else
{
if ( v12 > 1023 ) /*0x10029118*/
v12 = 1023; /*0x1002911a*/
*a3 = v12; /*0x10029123*/
return 0; /*0x10029125*/
}
}
*a2 = 0; /*0x100290a6*/
goto LABEL_14; /*0x100290ad*/
}
