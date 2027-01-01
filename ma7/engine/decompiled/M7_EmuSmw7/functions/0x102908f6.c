// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ScaleViewportExt@CDC@@UAE?AVCSize@@HHHH@Z
// address: 0x102908f6
// end: 0x1029094e
// pseudocode: provider-specific Hex-Rays C (not original source)

struct tagSIZE *__thiscall CDC::ScaleViewportExt(HDC *this, struct tagSIZE *a2, int xn, int a4, int yn, int yd)
{
HDC v7; // eax
HDC v8; // esi
struct tagSIZE sz; // [esp+8h] [ebp-8h] BYREF

v7 = *(this + 1); /*0x102908fe*/
if ( v7 != *(this + 2) ) /*0x1029090b*/
ScaleViewportExtEx(hdc: v7, xn, dx: a4, yn, yd, lpsz: &sz); /*0x1029091e*/
v8 = *(this + 2); /*0x10290920*/
if ( v8 != nullptr ) /*0x10290925*/
ScaleViewportExtEx(hdc: v8, xn, dx: a4, yn, yd, lpsz: &sz); /*0x10290938*/
*a2 = sz; /*0x10290940*/
return a2; /*0x10290945*/
}
