// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnActivateTopLevel@CWnd@@IAEJIJ@Z
// address: 0x1028e15e
// end: 0x1028e17d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnActivateTopLevel(CWnd *this, __int16 a2, int a3)
{
if ( a2 == 0 && (*((_BYTE *)AfxGetModuleThreadState() + 79) & 0x40) == 0 ) /*0x1028e16f*/
CWnd::CancelToolTips(a1: 1); /*0x1028e173*/
return 0; /*0x1028e17a*/
}
