// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129B90
// address: 0x10129b90
// end: 0x10129ba2
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_10129B90()
{
unsigned int result; // eax

result = sub_10139210(); /*0x10129b90*/
if ( result > 0x7FFFFFFF ) /*0x10129b9a*/
return 0x7FFFFFFF; /*0x10129b9c*/
return result; /*0x10129ba1*/
}
