// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetParentOwner@@YGPAUHWND__@@PAU1@@Z
// address: 0x1028f360
// end: 0x1028f3a5
// pseudocode: provider-specific Hex-Rays C (not original source)

HWND __stdcall AfxGetParentOwner(HWND hWnd)
{
CWnd *v1; // eax
HWND result; // eax

v1 = CWnd::FromHandlePermanent(a1: (unsigned int)hWnd); /*0x1028f366*/
if ( v1 != nullptr ) /*0x1028f36d*/
{
result = (HWND)CWnd::GetOwner(this: v1); /*0x1028f371*/
if ( result != nullptr ) /*0x1028f378*/
return *((HWND *)result + 7); /*0x1028f37a*/
}
else if ( (GetWindowLongA(hWnd, nIndex: -16) & 0x40000000) != 0 ) /*0x1028f38d*/
{
return GetParent(hWnd); /*0x1028f390*/
}
else
{
return GetWindow(hWnd, uCmd: 4u); /*0x1028f39b*/
}
return result; /*0x1028f3a1*/
}
