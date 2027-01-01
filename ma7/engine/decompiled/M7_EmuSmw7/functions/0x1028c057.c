// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Run@CWinApp@@UAEHXZ
// address: 0x1028c057
// end: 0x1028c078
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::Run(CWinApp *this)
{
if ( *((_DWORD *)this + 7) == 0 && AfxOleGetUserCtrl() != 0 ) /*0x1028c067*/
AfxPostQuitMessage(a1: 0); /*0x1028c06b*/
return CWinThread::Run(this); /*0x1028c072*/
}
