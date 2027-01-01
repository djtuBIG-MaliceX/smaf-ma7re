// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190D30
// address: 0x10190d30
// end: 0x10190d42
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_10190D30()
{
unsigned int result; // eax

result = sub_101A04C0(); /*0x10190d30*/
if ( result > 0x7FFFFFFF ) /*0x10190d3a*/
return 0x7FFFFFFF; /*0x10190d3c*/
return result; /*0x10190d41*/
}
