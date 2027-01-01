// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027F76A
// address: 0x1027f76a
// end: 0x1027f786
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__thiscall sub_1027F76A(void *Block, char a2)
{
sub_1027F786(); /*0x1027f76d*/
if ( (a2 & 1) != 0 ) /*0x1027f777*/
j__free(Block); /*0x1027f77a*/
return Block; /*0x1027f782*/
}
