// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetViewportOrg@CDC@@UAE?AVCPoint@@HH@Z
// address: 0x10290812
// end: 0x1029085e
// pseudocode: provider-specific Hex-Rays C (not original source)

struct tagPOINT *__thiscall CDC::SetViewportOrg(HDC *this, struct tagPOINT *a2, int x, int y)
{
HDC v5; // eax
HDC v6; // esi
struct tagPOINT pt; // [esp+8h] [ebp-8h] BYREF

v5 = *(this + 1); /*0x1029081a*/
if ( v5 != *(this + 2) ) /*0x10290827*/
SetViewportOrgEx(hdc: v5, x, y, lppt: &pt); /*0x10290834*/
v6 = *(this + 2); /*0x10290836*/
if ( v6 != nullptr ) /*0x1029083b*/
SetViewportOrgEx(hdc: v6, x, y, lppt: &pt); /*0x10290848*/
*a2 = pt; /*0x10290850*/
return a2; /*0x10290855*/
}
