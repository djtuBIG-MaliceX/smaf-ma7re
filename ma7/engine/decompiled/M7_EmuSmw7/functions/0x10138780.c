// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138780
// address: 0x10138780
// end: 0x101387c0
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10138780(int a1)
{
int v1; // ecx
__int16 result; // ax

v1 = a1; /*0x10138780*/
if ( a1 <= 0 ) /*0x10138786*/
{
if ( a1 >= 0 ) /*0x1013879e*/
{
return 0; /*0x101387bc*/
}
else
{
result = 0; /*0x101387a0*/
if ( (a1 & 0x40000000) != 0 ) /*0x101387a8*/
{
do /*0x101387b9*/
{
v1 *= 2; /*0x101387b0*/
++result; /*0x101387b2*/
}
while ( (v1 & 0x40000000) != 0 ); /*0x101387b9*/
}
}
}
else
{
result = 0; /*0x10138788*/
if ( (a1 & 0x40000000) == 0 ) /*0x10138790*/
{
do /*0x1013879b*/
{
v1 *= 2; /*0x10138792*/
++result; /*0x10138794*/
}
while ( (v1 & 0x40000000) == 0 ); /*0x1013879b*/
}
}
return result; /*0x1013879d*/
}
