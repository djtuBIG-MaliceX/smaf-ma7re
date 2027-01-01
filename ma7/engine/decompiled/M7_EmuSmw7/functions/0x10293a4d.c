// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@CMenu@@SGPAVCObject@@XZ
// address: 0x10293a4d
// end: 0x10293a67
// pseudocode: provider-specific Hex-Rays C (not original source)

static _DWORD *CMenu::CreateObject()
{
_DWORD *result; // eax

result = operator new(Size: 8u); /*0x10293a4f*/
if ( result == nullptr ) /*0x10293a57*/
return nullptr; /*0x10293a64*/
*result = &CMenu::`vftable'; /*0x10293a59*/
result[1] = 0; /*0x10293a5f*/
return result; /*0x10293a63*/
}
