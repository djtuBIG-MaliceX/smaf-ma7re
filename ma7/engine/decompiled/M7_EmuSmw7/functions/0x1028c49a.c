// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetMainWnd@CWinThread@@UAEPAVCWnd@@XZ
// address: 0x1028c49a
// end: 0x1028c4b5
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__thiscall CWinThread::GetMainWnd(CWinThread *this)
{
CWnd *result; // eax
HWND ActiveWindow; // eax

result = *((CWnd **)this + 8); /*0x1028c49a*/
if ( result == nullptr ) /*0x1028c49f*/
{
result = *((CWnd **)this + 7); /*0x1028c4a1*/
if ( result == nullptr ) /*0x1028c4a6*/
{
ActiveWindow = GetActiveWindow(); /*0x1028c4a8*/
return CWnd::FromHandle(a1: ActiveWindow); /*0x1028c4af*/
}
}
return result; /*0x1028c4b4*/
}
