// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032794
// address: 0x10032794
// end: 0x100327b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10032794(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
int result; // eax

if ( a1 < 2u ) /*0x1003279c*/
{
byte_10237880[256 * a1 + a2] = a3; /*0x100327ac*/
return a3; /*0x100327a4*/
}
return result; /*0x1003279e*/
}
