// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10291E8A
// address: 0x10291e8a
// end: 0x10291ea6
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinApp *__thiscall sub_10291E8A(CWinApp *Block, char a2)
{
CWinApp::~CWinApp(this: Block); /*0x10291e8d*/
if ( (a2 & 1) != 0 ) /*0x10291e97*/
j__free(Block); /*0x10291e9a*/
return Block; /*0x10291ea2*/
}
