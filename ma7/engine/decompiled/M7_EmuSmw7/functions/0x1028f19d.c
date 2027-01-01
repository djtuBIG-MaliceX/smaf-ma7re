// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnCompareItem@CWnd@@IAEHHPAUtagCOMPAREITEMSTRUCT@@@Z
// address: 0x1028f19d
// end: 0x1028f1c7
// pseudocode: provider-specific Hex-Rays C (not original source)

tagCOMPAREITEMSTRUCT *__thiscall CWnd::OnCompareItem(CWnd *this, int a2, tagCOMPAREITEMSTRUCT *a3)
{
if ( CWnd::ReflectLastMsg(hWnd: a3->hwndItem, a2: (int *)&a3) != nullptr ) /*0x1028f1b4*/
return a3; /*0x1028f1b6*/
else
return (tagCOMPAREITEMSTRUCT *)CWnd::Default(this); /*0x1028f1bd*/
}
