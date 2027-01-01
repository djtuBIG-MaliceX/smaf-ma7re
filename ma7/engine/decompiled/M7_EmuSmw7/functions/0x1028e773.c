// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandlePermanent@CWnd@@SGPAV1@PAUHWND__@@@Z
// address: 0x1028e773
// end: 0x1028e78d
// pseudocode: provider-specific Hex-Rays C (not original source)

static CWnd *__stdcall CWnd::FromHandlePermanent(unsigned int a1)
{
CHandleMap *v1; // ecx
CWnd *result; // eax

v1 = afxMapHWND(Block: nullptr); /*0x1028e77a*/
result = nullptr; /*0x1028e77c*/
if ( v1 != nullptr ) /*0x1028e780*/
return (CWnd *)CMapPtrToPtr::GetValueAt(this: (CHandleMap *)((char *)v1 + 28), a2: a1); /*0x1028e785*/
return result; /*0x1028e78a*/
}
