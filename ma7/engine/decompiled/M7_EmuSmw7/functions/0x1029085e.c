// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OffsetViewportOrg@CDC@@UAE?AVCPoint@@HH@Z
// address: 0x1029085e
// end: 0x102908aa
// pseudocode: provider-specific Hex-Rays C (not original source)

struct tagPOINT *__thiscall CDC::OffsetViewportOrg(HDC *this, struct tagPOINT *a2, int x, int y)
{
HDC v5; // eax
HDC v6; // esi
struct tagPOINT pt; // [esp+8h] [ebp-8h] BYREF

v5 = *(this + 1); /*0x10290866*/
if ( v5 != *(this + 2) ) /*0x10290873*/
OffsetViewportOrgEx(hdc: v5, x, y, lppt: &pt); /*0x10290880*/
v6 = *(this + 2); /*0x10290882*/
if ( v6 != nullptr ) /*0x10290887*/
OffsetViewportOrgEx(hdc: v6, x, y, lppt: &pt); /*0x10290894*/
*a2 = pt; /*0x1029089c*/
return a2; /*0x102908a1*/
}
