// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ScaleWindowExt@CDC@@UAE?AVCSize@@HHHH@Z
// address: 0x1029099a
// end: 0x102909f2
// pseudocode: provider-specific Hex-Rays C (not original source)

struct tagSIZE *__thiscall CDC::ScaleWindowExt(HDC *this, struct tagSIZE *a2, int xn, int xd, int yn, int yd)
{
HDC v7; // eax
HDC v8; // esi
struct tagSIZE sz; // [esp+8h] [ebp-8h] BYREF

v7 = *(this + 1); /*0x102909a2*/
if ( v7 != *(this + 2) ) /*0x102909af*/
ScaleWindowExtEx(hdc: v7, xn, xd, yn, yd, lpsz: &sz); /*0x102909c2*/
v8 = *(this + 2); /*0x102909c4*/
if ( v8 != nullptr ) /*0x102909c9*/
ScaleWindowExtEx(hdc: v8, xn, xd, yn, yd, lpsz: &sz); /*0x102909dc*/
*a2 = sz; /*0x102909e4*/
return a2; /*0x102909e9*/
}
