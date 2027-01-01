// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10290777
// address: 0x10290777
// end: 0x102907a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10290777(HDC *this, COLORREF color)
{
HDC v3; // ecx
int result; // eax
HDC v5; // esi

v3 = *(this + 1); /*0x1029077a*/
result = -1; /*0x1029077d*/
if ( v3 != *(this + 2) ) /*0x1029078a*/
result = SetTextColor(hdc: v3, color); /*0x10290791*/
v5 = *(this + 2); /*0x10290793*/
if ( v5 != nullptr ) /*0x10290798*/
return SetTextColor(hdc: v5, color); /*0x1029079f*/
return result; /*0x102907a1*/
}
