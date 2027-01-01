// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandle@CWnd@@SGPAV1@PAUHWND__@@@Z
// address: 0x1028e74c
// end: 0x1028e773
// pseudocode: provider-specific Hex-Rays C (not original source)

static HWND *__stdcall CWnd::FromHandle(int (__cdecl *a1)(unsigned int))
{
CHandleMap *v1; // esi
HWND *v2; // edi

v1 = afxMapHWND(Block: (void *)1); /*0x1028e759*/
v2 = (HWND *)CHandleMap::FromHandle(this: v1, a2: a1); /*0x1028e762*/
CWnd::AttachControlSite(this: v2, a2: v1); /*0x1028e767*/
return v2; /*0x1028e76e*/
}
