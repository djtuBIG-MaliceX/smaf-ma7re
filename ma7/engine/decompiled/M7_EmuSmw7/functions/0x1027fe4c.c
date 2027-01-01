// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ExtTextOutA@CDC@@UAEHHHIPBUtagRECT@@PBDIPAH@Z
// address: 0x1027fe4c
// end: 0x1027fe71
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CDC::ExtTextOutA(
HDC *this,
int x,
int y,
UINT options,
const tagRECT *lprect,
LPCSTR lpString,
UINT c,
int *lpDx)
{
return ExtTextOutA(hdc: *(this + 1), x, y, options, lprect, lpString, c, lpDx); /*0x1027fe6d*/
}
