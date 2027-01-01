// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetSubMenu@CMenu@@QBEPAV1@H@Z
// address: 0x10280869
// end: 0x1028087f
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CMenu *__thiscall CMenu::GetSubMenu(HMENU *this, int nPos)
{
HMENU SubMenu; // eax

SubMenu = GetSubMenu(hMenu: *(this + 1), nPos); /*0x10280870*/
return CMenu::FromHandle(a1: SubMenu); /*0x1028087c*/
}
