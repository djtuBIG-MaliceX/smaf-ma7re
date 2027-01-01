// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FB49
// address: 0x1027fb49
// end: 0x1027fb65
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1027FB49(_DWORD *Block, char a2)
{
sub_1027FAE5(this: Block); /*0x1027fb4c*/
if ( (a2 & 1) != 0 ) /*0x1027fb56*/
j__free(Block); /*0x1027fb59*/
return Block; /*0x1027fb61*/
}
