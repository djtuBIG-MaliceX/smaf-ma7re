// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100325F4
// address: 0x100325f4
// end: 0x10032615
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100325F4(unsigned int a1, unsigned __int8 a2)
{
int result; // eax

if ( a1 >= 0x10000 && a1 <= 0x13FFF ) /*0x10032606*/
{
byte_10212EA0[a1] = a2; /*0x1003260e*/
return a2; /*0x10032609*/
}
return result; /*0x10032608*/
}
