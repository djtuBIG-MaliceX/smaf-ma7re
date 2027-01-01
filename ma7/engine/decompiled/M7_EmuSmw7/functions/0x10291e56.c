// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@?$CThreadLocal@VAFX_MODULE_THREAD_STATE@@@@SGPAVCNoTrackObject@@XZ
// address: 0x10291e56
// end: 0x10291e8a
// pseudocode: provider-specific Hex-Rays C (not original source)

static struct CNoTrackObject *__stdcall CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject()
{
AFX_MODULE_THREAD_STATE *v0; // ecx
struct CNoTrackObject *result; // eax

v0 = (AFX_MODULE_THREAD_STATE *)CNoTrackObject::operator new(uBytes: 0x80u); /*0x10291e6b*/
result = nullptr; /*0x10291e70*/
if ( v0 != nullptr ) /*0x10291e77*/
return AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE(this: v0); /*0x10291e79*/
return result; /*0x10291e7e*/
}
