// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274CE0
// address: 0x10274ce0
// end: 0x10274d04
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10274CE0(__int16 a1, __int16 a2)
{
int v2; // eax

v2 = a1 - a2; /*0x10274cea*/
if ( v2 <= 0x7FFF ) /*0x10274cf1*/
{
if ( v2 < -32768 ) /*0x10274cfd*/
LOWORD(v2) = 0x8000; /*0x10274cff*/
}
else
{
LOWORD(v2) = 0x7FFF; /*0x10274cf3*/
}
return v2; /*0x10274cf7*/
}
