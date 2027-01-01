// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028F144
// address: 0x1028f144
// end: 0x1028f160
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__thiscall sub_1028F144(CWnd *Block, char a2)
{
CWnd::~CWnd(this: Block); /*0x1028f147*/
if ( (a2 & 1) != 0 ) /*0x1028f151*/
j__free(Block); /*0x1028f154*/
return Block; /*0x1028f15c*/
}
