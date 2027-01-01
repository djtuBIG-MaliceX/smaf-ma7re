// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101387C0
// address: 0x101387c0
// end: 0x101387ef
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101387C0(int a1)
{
int v1; // ecx
__int16 result; // ax

v1 = a1; /*0x101387c0*/
if ( (__int16)a1 <= 0 ) /*0x101387c7*/
{
if ( (a1 & 0x8000u) == 0 ) /*0x101387d9*/
{
return 0; /*0x101387eb*/
}
else
{
result = 0; /*0x101387db*/
if ( (a1 & 0x4000) != 0 ) /*0x101387e0*/
{
do /*0x101387e8*/
{
v1 *= 2; /*0x101387e2*/
++result; /*0x101387e4*/
}
while ( (v1 & 0x4000) != 0 ); /*0x101387e8*/
}
}
}
else
{
result = 0; /*0x101387c9*/
if ( (a1 & 0x4000) == 0 ) /*0x101387ce*/
{
do /*0x101387d6*/
{
v1 *= 2; /*0x101387d0*/
++result; /*0x101387d2*/
}
while ( (v1 & 0x4000) == 0 ); /*0x101387d6*/
}
}
return result; /*0x101387d8*/
}
