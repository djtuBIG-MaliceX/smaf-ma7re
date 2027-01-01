// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AA10
// address: 0x1005aa10
// end: 0x1005aa22
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_1005AA10()
{
unsigned int result; // eax

result = sub_1006AD90(); /*0x1005aa10*/
if ( result > 0x7FFFFFFF ) /*0x1005aa1a*/
return 0x7FFFFFFF; /*0x1005aa1c*/
return result; /*0x1005aa21*/
}
