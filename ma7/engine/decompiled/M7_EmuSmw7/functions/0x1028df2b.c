// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?IsTracking@CFrameWnd@@QBEHXZ
// address: 0x1028df2b
// end: 0x1028df4a
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CFrameWnd::IsTracking(CFrameWnd *this)
{
int v1; // eax

v1 = *((_DWORD *)this + 41); /*0x1028df2b*/
return v1 != 0 && v1 != 57346 && v1 != 57345; /*0x1028df46*/
}
