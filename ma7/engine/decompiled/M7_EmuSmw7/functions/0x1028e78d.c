// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Attach@CWnd@@QAEHPAUHWND__@@@Z
// address: 0x1028e78d
// end: 0x1028e7c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::Attach(CWnd *this, HWND a2)
{
CHandleMap *v4; // edi

if ( a2 == nullptr ) /*0x1028e797*/
return 0; /*0x1028e799*/
v4 = afxMapHWND(Block: (void *)1); /*0x1028e7a5*/
*((_DWORD *)this + 7) = a2; /*0x1028e7ab*/
*(_DWORD *)CMapPtrToPtr::operator[](this: (CHandleMap *)((char *)v4 + 28), (unsigned int)a2) = this; /*0x1028e7b6*/
CWnd::AttachControlSite((HWND *)this, a2: v4); /*0x1028e7b8*/
return 1; /*0x1028e7c1*/
}
