// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DrawTextExA@CDC@@UAEHPADHPAUtagRECT@@IPAUtagDRAWTEXTPARAMS@@@Z
// address: 0x1027fec5
// end: 0x1027fee4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CDC::DrawTextExA(
HDC *this,
LPSTR lpchText,
int cchText,
LPRECT lprc,
UINT format,
tagDRAWTEXTPARAMS *lpdtp)
{
return DrawTextExA(hdc: *(this + 1), lpchText, cchText, lprc, format, lpdtp); /*0x1027fee0*/
}
