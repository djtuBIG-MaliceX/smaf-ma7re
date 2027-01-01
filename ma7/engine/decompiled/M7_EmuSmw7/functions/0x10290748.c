// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10290748
// address: 0x10290748
// end: 0x10290777
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10290748(HDC *this, COLORREF color)
{
HDC v3; // ecx
int result; // eax
HDC v5; // esi

v3 = *(this + 1); /*0x1029074b*/
result = -1; /*0x1029074e*/
if ( v3 != *(this + 2) ) /*0x1029075b*/
result = SetBkColor(hdc: v3, color); /*0x10290762*/
v5 = *(this + 2); /*0x10290764*/
if ( v5 != nullptr ) /*0x10290769*/
return SetBkColor(hdc: v5, color); /*0x10290770*/
return result; /*0x10290772*/
}
