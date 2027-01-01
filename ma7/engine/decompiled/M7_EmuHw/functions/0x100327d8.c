// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100327D8
// address: 0x100327d8
// end: 0x100327f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100327D8(unsigned __int16 a1, unsigned __int8 a2)
{
int result; // eax

if ( a1 < 0x80u ) /*0x100327e3*/
{
byte_10237A80[a1] = a2; /*0x100327ea*/
return a2; /*0x100327e5*/
}
return result; /*0x100327f0*/
}
