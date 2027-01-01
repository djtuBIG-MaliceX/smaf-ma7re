// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FB87
// address: 0x1027fb87
// end: 0x1027fba3
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1027FB87(_DWORD *Block, char a2)
{
sub_1027FAEC(this: Block); /*0x1027fb8a*/
if ( (a2 & 1) != 0 ) /*0x1027fb94*/
j__free(Block); /*0x1027fb97*/
return Block; /*0x1027fb9f*/
}
