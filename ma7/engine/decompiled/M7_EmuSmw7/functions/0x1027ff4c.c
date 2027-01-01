// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FF4C
// address: 0x1027ff4c
// end: 0x1027ff68
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1027FF4C(_DWORD *Block, char a2)
{
sub_1027FE05(this: Block); /*0x1027ff4f*/
if ( (a2 & 1) != 0 ) /*0x1027ff59*/
j__free(Block); /*0x1027ff5c*/
return Block; /*0x1027ff64*/
}
