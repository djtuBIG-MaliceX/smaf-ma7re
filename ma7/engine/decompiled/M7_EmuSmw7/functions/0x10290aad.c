// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CDC@@UAE@XZ
// address: 0x10290aad
// end: 0x10290ac6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CDC::~CDC(CDC *this)
{
bool v1; // zf
HDC v2; // eax

v1 = *((_DWORD *)this + 1) == 0; /*0x10290aad*/
*(_DWORD *)this = &CDC::`vftable'; /*0x10290ab1*/
if ( !v1 ) /*0x10290ab7*/
{
v2 = (HDC)CDC::Detach(this); /*0x10290ab9*/
DeleteDC(hdc: v2); /*0x10290abf*/
}
}
