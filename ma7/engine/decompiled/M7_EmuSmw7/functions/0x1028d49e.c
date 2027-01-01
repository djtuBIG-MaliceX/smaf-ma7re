// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AttachControlSite@CWnd@@IAEXPAVCHandleMap@@@Z
// address: 0x1028d49e
// end: 0x1028d4df
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::AttachControlSite(HWND *this, struct CHandleMap *a2)
{
HWND Parent; // eax
_DWORD **ValueAt; // eax

if ( this != nullptr && *(this + 19) == nullptr ) /*0x1028d4a9*/
{
Parent = GetParent(hWnd: *(this + 7)); /*0x1028d4ae*/
ValueAt = (_DWORD **)CMapPtrToPtr::GetValueAt( /*0x1028d4bc*/
this: (struct CHandleMap *)((char *)a2 + 28),
a2: (unsigned int)Parent);
if ( ValueAt != nullptr && ValueAt[18] != nullptr ) /*0x1028d4c9*/
(*(void (__thiscall **)(_DWORD *, HWND *, _DWORD))(*ValueAt[18] + 156))(a1: ValueAt[18], a2: this, a3: 0); /*0x1028d4d5*/
}
}
