// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102907D4
// address: 0x102907d4
// end: 0x102907e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_102907D4(HDC *this, LPRECT lprect)
{
return GetClipBox(hdc: *(this + 1), lprect); /*0x102907e1*/
}
