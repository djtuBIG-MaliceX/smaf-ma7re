// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@CWnd@@SGPAVCObject@@XZ
// address: 0x102932f6
// end: 0x10293328
// pseudocode: provider-specific Hex-Rays C (not original source)

static CObject *__stdcall CWnd::CreateObject()
{
CWnd *v0; // ecx
CObject *result; // eax

v0 = (CWnd *)operator new(Size: 0x50u); /*0x10293309*/
result = nullptr; /*0x1029330e*/
if ( v0 != nullptr ) /*0x10293315*/
return CWnd::CWnd(this: v0); /*0x10293317*/
return result; /*0x1029331c*/
}
