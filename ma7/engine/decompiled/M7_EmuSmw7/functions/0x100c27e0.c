// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C27E0
// address: 0x100c27e0
// end: 0x100c27f2
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_100C27E0()
{
unsigned int result; // eax

result = sub_100D1BE0(); /*0x100c27e0*/
if ( result > 0x7FFFFFFF ) /*0x100c27ea*/
return 0x7FFFFFFF; /*0x100c27ec*/
return result; /*0x100c27f1*/
}
