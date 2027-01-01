// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100327B4
// address: 0x100327b4
// end: 0x100327d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100327B4(unsigned __int8 a1, unsigned __int8 a2)
{
if ( a1 >= 2u ) /*0x100327bc*/
return 255; /*0x100327cf*/
else
return (unsigned __int8)byte_10237880[256 * a1 + a2]; /*0x100327c6*/
}
