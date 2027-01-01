// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102907A6
// address: 0x102907a6
// end: 0x102907d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_102907A6(HDC *this, int iMode)
{
HDC v3; // ecx
int result; // eax
HDC v5; // esi

v3 = *(this + 1); /*0x102907a9*/
result = 0; /*0x102907ac*/
if ( v3 != *(this + 2) ) /*0x102907b8*/
result = SetMapMode(hdc: v3, iMode); /*0x102907bf*/
v5 = *(this + 2); /*0x102907c1*/
if ( v5 != nullptr ) /*0x102907c6*/
return SetMapMode(hdc: v5, iMode); /*0x102907cd*/
return result; /*0x102907cf*/
}
