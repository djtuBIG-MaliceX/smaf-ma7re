// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@CByteArray@@SGPAVCObject@@XZ
// address: 0x10293ac0
// end: 0x10293ad6
// pseudocode: provider-specific Hex-Rays C (not original source)

static CByteArray *CByteArray::CreateObject()
{
CByteArray *v0; // eax

v0 = (CByteArray *)operator new(Size: 0x14u); /*0x10293ac2*/
if ( v0 != nullptr ) /*0x10293aca*/
return CByteArray::CByteArray(this: v0); /*0x10293ace*/
else
return nullptr; /*0x10293ad3*/
}
