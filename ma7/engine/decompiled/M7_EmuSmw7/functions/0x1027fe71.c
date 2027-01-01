// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?TabbedTextOutA@CDC@@UAE?AVCSize@@HHPBDHHPAHH@Z
// address: 0x1027fe71
// end: 0x1027fea9
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall CDC::TabbedTextOutA(
HDC *this,
_DWORD *a2,
int x,
int y,
LPCSTR lpString,
int chCount,
int nTabPositions,
INT *lpnTabStopPositions,
int nTabOrigin)
{
LONG v9; // eax

v9 = TabbedTextOutA(hdc: *(this + 1), x, y, lpString, chCount, nTabPositions, lpnTabStopPositions, nTabOrigin); /*0x1027fe8c*/
a2[1] = SHIWORD(v9); /*0x1027fe9e*/
*a2 = (__int16)v9; /*0x1027fea1*/
return a2; /*0x1027fea5*/
}
