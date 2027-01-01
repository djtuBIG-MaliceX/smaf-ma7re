// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001574
// address: 0x10001574
// end: 0x100015a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10001574(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax
int v3; // ecx

if ( a1 < 0x10u ) /*0x1000157c*/
{
result = ((int)a2 >> 5) & 3; /*0x1000158e*/
v3 = 5 * a1; /*0x10001594*/
byte_10220B00[4 * v3] = result; /*0x10001597*/
byte_10220B01[4 * v3] = a2 & 3; /*0x1000159e*/
}
return result; /*0x1000157e*/
}
