// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnCtlColor@CWnd@@IAEPAUHBRUSH__@@PAVCDC@@PAV1@I@Z
// address: 0x1028ec4a
// end: 0x1028ec71
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__thiscall CWnd::OnCtlColor(CWnd *this, CDC *a2, CWnd *a3, unsigned int a4)
{
if ( CWnd::SendChildNotifyLastMsg(this: a3, a2: (int *)&a3) != 0 ) /*0x1028ec5e*/
return a3; /*0x1028ec60*/
else
return (CWnd *)CWnd::Default(this); /*0x1028ec67*/
}
