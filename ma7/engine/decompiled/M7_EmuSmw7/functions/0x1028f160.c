// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnDrawItem@CWnd@@IAEXHPAUtagDRAWITEMSTRUCT@@@Z
// address: 0x1028f160
// end: 0x1028f19d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnDrawItem(CWnd *this, int a2, tagDRAWITEMSTRUCT *a3)
{
struct CMenu *v4; // eax

if ( a3->CtlType == 1 && (v4 = CMenu::FromHandlePermanent(a1: (HMENU)a3->hwndItem)) != nullptr ) /*0x1028f177*/
{
(*(void (__thiscall **)(struct CMenu *, tagDRAWITEMSTRUCT *))(*(_DWORD *)v4 + 12))(a1: v4, a2: a3); /*0x1028f17e*/
}
else if ( CWnd::ReflectLastMsg(hWnd: a3->hwndItem, a2: nullptr) == nullptr ) /*0x1028f18f*/
{
CWnd::Default(this); /*0x1028f193*/
}
}
