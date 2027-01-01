// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetViewportExt@CDC@@UAE?AVCSize@@HH@Z
// address: 0x102908aa
// end: 0x102908f6
// pseudocode: provider-specific Hex-Rays C (not original source)

struct tagSIZE *__thiscall CDC::SetViewportExt(HDC *this, struct tagSIZE *a2, int x, int y)
{
HDC v5; // eax
HDC v6; // esi
struct tagSIZE sz; // [esp+8h] [ebp-8h] BYREF

v5 = *(this + 1); /*0x102908b2*/
if ( v5 != *(this + 2) ) /*0x102908bf*/
SetViewportExtEx(hdc: v5, x, y, lpsz: &sz); /*0x102908cc*/
v6 = *(this + 2); /*0x102908ce*/
if ( v6 != nullptr ) /*0x102908d3*/
SetViewportExtEx(hdc: v6, x, y, lpsz: &sz); /*0x102908e0*/
*a2 = sz; /*0x102908e8*/
return a2; /*0x102908ed*/
}
