// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1370
// address: 0x100d1370
// end: 0x100d1432
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1370(__int16 *a1, __int16 *a2)
{
__int16 v2; // dx
__int16 v3; // ax
int v4; // ecx
__int16 v5; // ax
__int16 v6; // dx
int v7; // eax
int v8; // eax
__int16 v9; // dx
__int16 v10; // ax
__int16 v11; // cx
int v12; // eax
int result; // eax

v2 = a2[2]; /*0x100d1375*/
v3 = a1[2]; /*0x100d137e*/
if ( v3 == (__int16)0x8000 && v2 == v3 ) /*0x100d138b*/
LOWORD(v4) = 0x7FFF; /*0x100d138d*/
else
v4 = (v2 * v3) >> 15; /*0x100d139d*/
v5 = a1[1]; /*0x100d13a0*/
v6 = a2[1]; /*0x100d13a8*/
if ( v5 == (__int16)0x8000 && v6 == v5 ) /*0x100d13b1*/
LOWORD(v7) = 0x7FFF; /*0x100d13b3*/
else
v7 = (v6 * v5) >> 15; /*0x100d13c3*/
v8 = (__int16)v4 + (__int16)v7; /*0x100d13cc*/
if ( v8 <= 0x7FFF ) /*0x100d13d3*/
{
v9 = 0x8000; /*0x100d13e1*/
if ( v8 >= -32768 ) /*0x100d13e6*/
v9 = v8; /*0x100d13e8*/
}
else
{
v9 = 0x7FFF; /*0x100d13d5*/
}
v10 = *a1; /*0x100d13ea*/
v11 = *a2; /*0x100d13f1*/
if ( *a1 == (__int16)0x8000 && v11 == v10 ) /*0x100d13fb*/
LOWORD(v12) = 0x7FFF; /*0x100d13fd*/
else
v12 = (v11 * v10) >> 15; /*0x100d140d*/
result = v9 + (__int16)v12; /*0x100d1416*/
if ( result > 0x7FFF ) /*0x100d141d*/
return 0x7FFF; /*0x100d141f*/
if ( result < -32768 ) /*0x100d142a*/
return -32768; /*0x100d142c*/
return result; /*0x100d13f4*/
}
