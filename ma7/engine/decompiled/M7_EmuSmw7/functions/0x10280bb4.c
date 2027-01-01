// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10280BB4
// address: 0x10280bb4
// end: 0x10280bd0
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10280BB4(_DWORD *Block, char a2)
{
sub_10280BA9(this: Block); /*0x10280bb7*/
if ( (a2 & 1) != 0 ) /*0x10280bc1*/
j__free(Block); /*0x10280bc4*/
return Block; /*0x10280bcc*/
}
