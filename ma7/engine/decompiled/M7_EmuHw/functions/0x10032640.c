// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032640
// address: 0x10032640
// end: 0x10032663
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10032640(unsigned int a1)
{
if ( a1 <= 0xFFFF ) /*0x10032649*/
return &byte_10226FA0[a1]; /*0x1003264b*/
if ( a1 > 0x13FFF ) /*0x10032657*/
return nullptr; /*0x10032660*/
return &byte_10212EA0[a1]; /*0x10032651*/
}
