// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100327F4
// address: 0x100327f4
// end: 0x1003280e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100327F4(unsigned __int16 a1)
{
if ( a1 >= 0x80u ) /*0x100327fe*/
return 255; /*0x10032808*/
else
return (unsigned __int8)byte_10237A80[a1]; /*0x10032800*/
}
