// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274D10
// address: 0x10274d10
// end: 0x10274d34
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10274D10(__int16 a1, __int16 a2)
{
int v2; // eax

v2 = a2 + a1; /*0x10274d1a*/
if ( v2 <= 0x7FFF ) /*0x10274d21*/
{
if ( v2 < -32768 ) /*0x10274d2d*/
LOWORD(v2) = 0x8000; /*0x10274d2f*/
}
else
{
LOWORD(v2) = 0x7FFF; /*0x10274d23*/
}
return v2; /*0x10274d27*/
}
