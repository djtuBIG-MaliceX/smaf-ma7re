// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SelectStockObject@CDC@@UAEPAVCGdiObject@@H@Z
// address: 0x10290bac
// end: 0x10290be8
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CGdiObject *__thiscall CDC::SelectStockObject(CDC *this, int i)
{
HGDIOBJ StockObject; // eax
HDC v4; // ecx
void *v5; // ebx
int (__cdecl *v6)(unsigned int); // eax
HDC v7; // esi

StockObject = GetStockObject(i); /*0x10290bb5*/
v4 = *((HDC *)this + 1); /*0x10290bbb*/
v5 = StockObject; /*0x10290bc4*/
v6 = nullptr; /*0x10290bc6*/
if ( v4 != *((HDC *)this + 2) ) /*0x10290bcb*/
v6 = (int (__cdecl *)(unsigned int))SelectObject(hdc: v4, h: v5); /*0x10290bcf*/
v7 = *((HDC *)this + 2); /*0x10290bd1*/
if ( v7 != nullptr ) /*0x10290bd6*/
v6 = (int (__cdecl *)(unsigned int))SelectObject(hdc: v7, h: v5); /*0x10290bda*/
return CGdiObject::FromHandle(a1: v6); /*0x10290be2*/
}
