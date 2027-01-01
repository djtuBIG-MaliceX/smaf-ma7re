// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?RestoreDC@CDC@@UAEHH@Z
// address: 0x1029070a
// end: 0x10290748
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CDC::RestoreDC(CDC *this, int nSavedDC)
{
HDC v3; // ecx
BOOL result; // eax
HDC v5; // esi

v3 = *((HDC *)this + 1); /*0x1029070d*/
result = true; /*0x10290712*/
if ( v3 != *((HDC *)this + 2) ) /*0x1029071d*/
result = RestoreDC(hdc: v3, nSavedDC); /*0x10290724*/
v5 = *((HDC *)this + 2); /*0x10290726*/
if ( v5 != nullptr ) /*0x1029072b*/
return result && RestoreDC(hdc: v5, nSavedDC); /*0x1029073e*/
return result; /*0x10290743*/
}
