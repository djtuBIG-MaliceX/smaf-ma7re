// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FE0C
// address: 0x1027fe0c
// end: 0x1027fe20
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall sub_1027FE0C(HDC *this, int x, int y)
{
return PtVisible(hdc: *(this + 1), x, y); /*0x1027fe1d*/
}
