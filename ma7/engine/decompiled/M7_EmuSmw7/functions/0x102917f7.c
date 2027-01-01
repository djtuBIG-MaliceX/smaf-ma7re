// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@?$CThreadLocal@V_AFX_THREAD_STATE@@@@SGPAVCNoTrackObject@@XZ
// address: 0x102917f7
// end: 0x1029182b
// pseudocode: provider-specific Hex-Rays C (not original source)

static struct CNoTrackObject *__stdcall CThreadLocal<_AFX_THREAD_STATE>::CreateObject()
{
_AFX_THREAD_STATE *v0; // ecx
struct CNoTrackObject *result; // eax

v0 = (_AFX_THREAD_STATE *)CNoTrackObject::operator new(uBytes: 0x104u); /*0x1029180c*/
result = nullptr; /*0x10291811*/
if ( v0 != nullptr ) /*0x10291818*/
return _AFX_THREAD_STATE::_AFX_THREAD_STATE(this: v0); /*0x1029181a*/
return result; /*0x1029181f*/
}
