// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028BE2A
// address: 0x1028be2a
// end: 0x1028be46
// pseudocode: provider-specific Hex-Rays C (not original source)

void **__thiscall sub_1028BE2A(void **Block, char a2)
{
sub_1028BD7F(this: Block); /*0x1028be2d*/
if ( (a2 & 1) != 0 ) /*0x1028be37*/
j__free(Block); /*0x1028be3a*/
return Block; /*0x1028be42*/
}
