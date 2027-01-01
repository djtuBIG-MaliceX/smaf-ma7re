// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?EnsureStdObj@CWnd@@UAEJXZ
// address: 0x1028dc24
// end: 0x1028dc43
// pseudocode: provider-specific Hex-Rays C (not original source)

HRESULT __thiscall CWnd::EnsureStdObj(CWnd *this)
{
HRESULT result; // eax

if ( *((_DWORD *)this + 9) != 0 ) /*0x1028dc2a*/
return 0; /*0x1028dc2a*/
result = CreateStdAccessibleObject(hwnd: *((HWND *)this + 7), idObject: -4, riid: &riid, ppvObject: (void **)this + 9); /*0x1028dc37*/
if ( result >= 0 ) /*0x1028dc3e*/
return 0; /*0x1028dc40*/
return result; /*0x1028dc42*/
}
