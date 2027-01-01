// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10280B7C
// address: 0x10280b7c
// end: 0x10280b98
// pseudocode: provider-specific Hex-Rays C (not original source)

CArchiveException *__thiscall sub_10280B7C(CArchiveException *Block, char a2)
{
CArchiveException::~CArchiveException(this: Block); /*0x10280b7f*/
if ( (a2 & 1) != 0 ) /*0x10280b89*/
j__free(Block); /*0x10280b8c*/
return Block; /*0x10280b94*/
}
