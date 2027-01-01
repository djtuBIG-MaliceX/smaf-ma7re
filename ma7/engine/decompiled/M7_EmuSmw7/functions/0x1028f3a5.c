// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetTopLevelParent@CWnd@@QBEPAV1@XZ
// address: 0x1028f3a5
// end: 0x1028f3cd
// pseudocode: provider-specific Hex-Rays C (not original source)

HWND *__thiscall CWnd::GetTopLevelParent(CWnd *this)
{
HWND ParentOwner; // eax
int (__cdecl *v3)(unsigned int); // esi

if ( this == nullptr ) /*0x1028f3a7*/
return nullptr; /*0x1028f3a7*/
ParentOwner = *((HWND *)this + 7); /*0x1028f3a9*/
if ( ParentOwner == nullptr ) /*0x1028f3ae*/
return nullptr; /*0x1028f3b0*/
do /*0x1028f3c3*/
{
v3 = (int (__cdecl *)(unsigned int))ParentOwner; /*0x1028f3b9*/
ParentOwner = AfxGetParentOwner(hWnd: ParentOwner); /*0x1028f3bc*/
}
while ( ParentOwner != nullptr ); /*0x1028f3c3*/
return CWnd::FromHandle(a1: v3); /*0x1028f3b2*/
}
