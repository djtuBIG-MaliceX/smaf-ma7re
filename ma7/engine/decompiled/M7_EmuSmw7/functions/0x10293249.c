// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@CGdiObject@@SGPAVCObject@@XZ
// address: 0x10293249
// end: 0x10293263
// pseudocode: provider-specific Hex-Rays C (not original source)

static _DWORD *CGdiObject::CreateObject()
{
_DWORD *result; // eax

result = operator new(Size: 8u); /*0x1029324b*/
if ( result == nullptr ) /*0x10293253*/
return nullptr; /*0x10293260*/
*result = &CGdiObject::`vftable'; /*0x10293255*/
result[1] = 0; /*0x1029325b*/
return result; /*0x1029325f*/
}
