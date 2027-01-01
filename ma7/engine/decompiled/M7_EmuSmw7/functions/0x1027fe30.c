// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FE30
// address: 0x1027fe30
// end: 0x1027fe4c
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall sub_1027FE30(HDC *this, int x, int y, LPCSTR lpString, int c)
{
return TextOutA(hdc: *(this + 1), x, y, lpString, c); /*0x1027fe49*/
}
