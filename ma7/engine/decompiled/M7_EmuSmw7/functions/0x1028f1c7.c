// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnDeleteItem@CWnd@@IAEXHPAUtagDELETEITEMSTRUCT@@@Z
// address: 0x1028f1c7
// end: 0x1028f1e7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnDeleteItem(CWnd *this, int a2, tagDELETEITEMSTRUCT *a3)
{
if ( CWnd::ReflectLastMsg(hWnd: a3->hwndItem, a2: nullptr) == nullptr ) /*0x1028f1da*/
CWnd::Default(this); /*0x1028f1de*/
}
