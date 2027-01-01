// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100051C0
// address: 0x100051c0
// end: 0x100051de
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinApp *__thiscall sub_100051C0(CWinApp *Block, char a2)
{
CWinApp::~CWinApp(this: Block); /*0x100051c3*/
if ( (a2 & 1) != 0 ) /*0x100051cd*/
j__free(Block); /*0x100051d0*/
return Block; /*0x100051da*/
}
