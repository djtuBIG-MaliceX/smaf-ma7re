// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F570
// address: 0x1023f570
// end: 0x1023f6a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023F570@<eax>(int a1@<eax>, unsigned int *a2, int *a3)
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

v4 = a1; /*0x1023f576*/
v5 = 1; /*0x1023f57b*/
if ( a1 < 0 ) /*0x1023f580*/
{
v5 = 0; /*0x1023f591*/
v4 = a1 + 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1023f599*/
}
v6 = (436 * (v4 >> 4)) >> 15; /*0x1023f5ac*/
v7 = v4 - 1200 * v6; /*0x1023f5b7*/
if ( v7 < 0 ) /*0x1023f5b9*/
{
v8 = (-1 - v7) / 0x4B0u + 1; /*0x1023f5ca*/
v7 += 1200 * v8; /*0x1023f5d3*/
do /*0x1023f5db*/
{
if ( v6 != 0 ) /*0x1023f5d7*/
--v6; /*0x1023f5d9*/
--v8; /*0x1023f5da*/
}
while ( v8 != 0 ); /*0x1023f5db*/
}
v9 = (unsigned int)(328 * v7) >> 15; /*0x1023f5e5*/
v14 = (int)(-100 * v9 + v7) <= 0 ? 0 : -100 * v9 + v7;
if ( v6 > 7 ) /*0x1023f600*/
{
if ( v5 != 0 ) /*0x1023f604*/
{
*a2 = 7; /*0x1023f606*/
v9 += 24; /*0x1023f60d*/
goto LABEL_14; /*0x1023f610*/
}
}
else if ( v5 != 0 ) /*0x1023f614*/
{
*a2 = (unsigned __int8)v6; /*0x1023f622*/
v9 += 12; /*0x1023f625*/
LABEL_14:
if ( v9 > 0x1D ) /*0x1023f62c*/
{
v10 = *a2; /*0x1023f62e*/
v11 = (v9 - 30) / 0xC + 1; /*0x1023f63e*/
do /*0x1023f64a*/
{
v9 -= 12; /*0x1023f640*/
if ( v10 < 7 ) /*0x1023f646*/
++v10; /*0x1023f648*/
--v11; /*0x1023f649*/
}
while ( v11 != 0 ); /*0x1023f64a*/
*a2 = v10; /*0x1023f64c*/
}
if ( *a2 > 7 ) /*0x1023f653*/
*a2 = 7; /*0x1023f655*/
v12 = word_106D8630[v9] + ((328 * v14 * (word_106D8632[v9] - word_106D8630[v9])) >> 15); /*0x1023f67d*/
if ( v12 < 0 ) /*0x1023f681*/
{
*a3 = 0; /*0x1023f6a5*/
return 0; /*0x1023f6a3*/
}
else
{
if ( v12 > 1023 ) /*0x1023f688*/
v12 = 1023; /*0x1023f68a*/
*a3 = v12; /*0x1023f693*/
return 0; /*0x1023f695*/
}
}
*a2 = 0; /*0x1023f616*/
goto LABEL_14; /*0x1023f61d*/
}
