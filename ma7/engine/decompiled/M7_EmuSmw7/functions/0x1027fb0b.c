// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FB0B
// address: 0x1027fb0b
// end: 0x1027fb27
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1027FB0B(_DWORD *Block, char a2)
{
sub_1027FADE(this: Block); /*0x1027fb0e*/
if ( (a2 & 1) != 0 ) /*0x1027fb18*/
j__free(Block); /*0x1027fb1b*/
return Block; /*0x1027fb23*/
}
