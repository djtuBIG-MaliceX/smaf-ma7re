// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B7C0
// address: 0x1009b7c0
// end: 0x1009b8f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009B7C0@<eax>(int a1@<eax>, unsigned int *a2, int *a3)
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

v4 = a1; /*0x1009b7c6*/
v5 = 1; /*0x1009b7cb*/
if ( a1 < 0 ) /*0x1009b7d0*/
{
v5 = 0; /*0x1009b7e1*/
v4 = a1 + 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1009b7e9*/
}
v6 = (436 * (v4 >> 4)) >> 15; /*0x1009b7fc*/
v7 = v4 - 1200 * v6; /*0x1009b807*/
if ( v7 < 0 ) /*0x1009b809*/
{
v8 = (-1 - v7) / 0x4B0u + 1; /*0x1009b81a*/
v7 += 1200 * v8; /*0x1009b823*/
do /*0x1009b82b*/
{
if ( v6 != 0 ) /*0x1009b827*/
--v6; /*0x1009b829*/
--v8; /*0x1009b82a*/
}
while ( v8 != 0 ); /*0x1009b82b*/
}
v9 = (unsigned int)(328 * v7) >> 15; /*0x1009b835*/
v14 = (int)(-100 * v9 + v7) <= 0 ? 0 : -100 * v9 + v7;
if ( v6 > 7 ) /*0x1009b850*/
{
if ( v5 != 0 ) /*0x1009b854*/
{
*a2 = 7; /*0x1009b856*/
v9 += 24; /*0x1009b85d*/
goto LABEL_14; /*0x1009b860*/
}
}
else if ( v5 != 0 ) /*0x1009b864*/
{
*a2 = (unsigned __int8)v6; /*0x1009b872*/
v9 += 12; /*0x1009b875*/
LABEL_14:
if ( v9 > 0x1D ) /*0x1009b87c*/
{
v10 = *a2; /*0x1009b87e*/
v11 = (v9 - 30) / 0xC + 1; /*0x1009b88e*/
do /*0x1009b89a*/
{
v9 -= 12; /*0x1009b890*/
if ( v10 < 7 ) /*0x1009b896*/
++v10; /*0x1009b898*/
--v11; /*0x1009b899*/
}
while ( v11 != 0 ); /*0x1009b89a*/
*a2 = v10; /*0x1009b89c*/
}
if ( *a2 > 7 ) /*0x1009b8a3*/
*a2 = 7; /*0x1009b8a5*/
v12 = word_103A42A0[v9] + ((328 * v14 * (word_103A42A2[v9] - word_103A42A0[v9])) >> 15); /*0x1009b8cd*/
if ( v12 < 0 ) /*0x1009b8d1*/
{
*a3 = 0; /*0x1009b8f5*/
return 0; /*0x1009b8f3*/
}
else
{
if ( v12 > 1023 ) /*0x1009b8d8*/
v12 = 1023; /*0x1009b8da*/
*a3 = v12; /*0x1009b8e3*/
return 0; /*0x1009b8e5*/
}
}
*a2 = 0; /*0x1009b866*/
goto LABEL_14; /*0x1009b86d*/
}
