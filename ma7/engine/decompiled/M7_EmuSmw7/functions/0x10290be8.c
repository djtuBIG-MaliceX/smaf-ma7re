// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_37
// address: 0x10290be8
// end: 0x10290c2e
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// MFC 3.1-14.0 32bit
struct CGdiObject *__thiscall unknown_libname_37(HDC *this, int a2)
{
HDC v3; // ecx
HGDIOBJ v4; // eax
HDC v5; // esi
void *v6; // eax

v3 = *(this + 1); /*0x10290bf0*/
v4 = nullptr; /*0x10290bf3*/
if ( v3 != *(this + 2) ) /*0x10290bff*/
{
if ( a2 != 0 ) /*0x10290c03*/
v4 = *(HGDIOBJ *)(a2 + 4); /*0x10290c05*/
v4 = SelectObject(hdc: v3, h: v4); /*0x10290c0a*/
}
v5 = *(this + 2); /*0x10290c0c*/
if ( v5 != nullptr ) /*0x10290c11*/
{
if ( a2 != 0 ) /*0x10290c15*/
v6 = *(void **)(a2 + 4); /*0x10290c1b*/
else
v6 = nullptr; /*0x10290c17*/
v4 = SelectObject(hdc: v5, h: v6); /*0x10290c20*/
}
return CGdiObject::FromHandle(a1: (int (__cdecl *)(unsigned int))v4); /*0x10290c28*/
}
