// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetWindowExt@CDC@@UAE?AVCSize@@HH@Z
// address: 0x1029094e
// end: 0x1029099a
// pseudocode: provider-specific Hex-Rays C (not original source)

struct tagSIZE *__thiscall CDC::SetWindowExt(HDC *this, struct tagSIZE *a2, int x, int y)
{
HDC v5; // eax
HDC v6; // esi
struct tagSIZE sz; // [esp+8h] [ebp-8h] BYREF

v5 = *(this + 1); /*0x10290956*/
if ( v5 != *(this + 2) ) /*0x10290963*/
SetWindowExtEx(hdc: v5, x, y, lpsz: &sz); /*0x10290970*/
v6 = *(this + 2); /*0x10290972*/
if ( v6 != nullptr ) /*0x10290977*/
SetWindowExtEx(hdc: v6, x, y, lpsz: &sz); /*0x10290984*/
*a2 = sz; /*0x1029098c*/
return a2; /*0x10290991*/
}
