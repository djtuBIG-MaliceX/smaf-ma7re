// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GrayStringA@CDC@@UAEHPAVCBrush@@P6GHPAUHDC__@@JH@ZJHHHHH@Z
// address: 0x1027fee4
// end: 0x1027ff14
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CDC::GrayStringA(
HDC *this,
HBRUSH hBrush,
GRAYSTRINGPROC lpOutputFunc,
LPARAM lpData,
int nCount,
int X,
int Y,
int nWidth,
int nHeight)
{
HBRUSH v9; // eax

v9 = hBrush; /*0x1027fee7*/
if ( hBrush != nullptr ) /*0x1027feec*/
v9 = *((HBRUSH *)hBrush + 1); /*0x1027feee*/
return GrayStringA(hDC: *(this + 1), hBrush: v9, lpOutputFunc, lpData, nCount, X, Y, nWidth, nHeight); /*0x1027ff10*/
}
