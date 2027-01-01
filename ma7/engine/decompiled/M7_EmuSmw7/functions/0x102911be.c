// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetRoutingFrame_@CCmdTarget@@KGPAVCFrameWnd@@XZ
// address: 0x102911be
// end: 0x102911ca
// pseudocode: provider-specific Hex-Rays C (not original source)

static CFrameWnd *__stdcall CCmdTarget::GetRoutingFrame_()
{
return *((CFrameWnd **)AfxGetThreadState() + 59); /*0x102911c9*/
}
