// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FEA9
// address: 0x1027fea9
// end: 0x1027fec5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1027FEA9(HDC *this, LPCSTR lpchText, int cchText, LPRECT lprc, UINT format)
{
return DrawTextA(hdc: *(this + 1), lpchText, cchText, lprc, format); /*0x1027fec2*/
}
