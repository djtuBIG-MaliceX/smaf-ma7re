// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10290B90
// address: 0x10290b90
// end: 0x10290bac
// pseudocode: provider-specific Hex-Rays C (not original source)

CDC *__thiscall sub_10290B90(CDC *Block, char a2)
{
CDC::~CDC(this: Block); /*0x10290b93*/
if ( (a2 & 1) != 0 ) /*0x10290b9d*/
j__free(Block); /*0x10290ba0*/
return Block; /*0x10290ba8*/
}
