// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FF30
// address: 0x1027ff30
// end: 0x1027ff4c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1027FF30(_DWORD *Block, char a2)
{
sub_1027FDDC(this: Block); /*0x1027ff33*/
if ( (a2 & 1) != 0 ) /*0x1027ff3d*/
j__free(Block); /*0x1027ff40*/
return Block; /*0x1027ff48*/
}
