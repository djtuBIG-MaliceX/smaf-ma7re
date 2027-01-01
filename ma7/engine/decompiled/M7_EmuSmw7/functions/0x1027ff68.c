// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FF68
// address: 0x1027ff68
// end: 0x1027ff73
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall sub_1027FF68(_DWORD *this)
{
void *v2; // eax

*this = &CGdiObject::`vftable'; /*0x1027ff68*/
if ( *(this + 1) == 0 ) /*0x10290b7e*/
return false; /*0x10290b80*/
v2 = (void *)sub_10290B50(); /*0x10290b83*/
return DeleteObject(ho: v2); /*0x10290b82*/
}
