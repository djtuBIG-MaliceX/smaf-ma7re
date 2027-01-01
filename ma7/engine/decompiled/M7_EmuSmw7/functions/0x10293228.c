// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@CDC@@SGPAVCObject@@XZ
// address: 0x10293228
// end: 0x10293249
// pseudocode: provider-specific Hex-Rays C (not original source)

static CObject *__stdcall CDC::CreateObject()
{
CObject *result; // eax

result = (CObject *)operator new(Size: 0x10u); /*0x1029322a*/
if ( result == nullptr ) /*0x10293234*/
return nullptr; /*0x10293246*/
*(_DWORD *)result = &CDC::`vftable'; /*0x10293236*/
*((_DWORD *)result + 1) = 0; /*0x1029323c*/
*((_DWORD *)result + 2) = 0; /*0x1029323f*/
*((_DWORD *)result + 3) = 0; /*0x10293242*/
return result; /*0x10293245*/
}
