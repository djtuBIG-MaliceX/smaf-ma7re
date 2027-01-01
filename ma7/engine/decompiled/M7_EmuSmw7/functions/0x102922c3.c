// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102922C3
// address: 0x102922c3
// end: 0x102922df
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinThread *__thiscall sub_102922C3(CWinThread *Block, char a2)
{
CWinThread::~CWinThread(this: Block); /*0x102922c6*/
if ( (a2 & 1) != 0 ) /*0x102922d0*/
j__free(Block); /*0x102922d3*/
return Block; /*0x102922db*/
}
