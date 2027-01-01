// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FF73
// address: 0x1027ff73
// end: 0x1027ff8f
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1027FF73(_DWORD *Block, char a2)
{
sub_1027FF68(this: Block); /*0x1027ff76*/
if ( (a2 & 1) != 0 ) /*0x1027ff80*/
j__free(Block); /*0x1027ff83*/
return Block; /*0x1027ff8b*/
}
