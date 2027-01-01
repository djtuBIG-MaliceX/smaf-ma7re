// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028BB79
// address: 0x1028bb79
// end: 0x1028bb95
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1028BB79(_DWORD *Block, char a2)
{
sub_1028BAEC(this: Block); /*0x1028bb7c*/
if ( (a2 & 1) != 0 ) /*0x1028bb86*/
j__free(Block); /*0x1028bb89*/
return Block; /*0x1028bb91*/
}
