// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxFindPopupMenuFromID@@YGPAVCMenu@@PAV1@I@Z
// address: 0x1028e0b2
// end: 0x1028e10d
// pseudocode: provider-specific Hex-Rays C (not original source)

CMenu *__stdcall _AfxFindPopupMenuFromID(HMENU *a1, unsigned int a2)
{
int MenuItemCount; // ebx
int i; // edi
CMenu *SubMenu; // eax
CMenu *result; // eax

MenuItemCount = GetMenuItemCount(hMenu: a1[1]); /*0x1028e0c2*/
for ( i = 0; i < MenuItemCount; ++i ) /*0x1028e0c8*/
{
SubMenu = CMenu::GetSubMenu(this: a1, nPos: i); /*0x1028e0cd*/
if ( SubMenu != nullptr ) /*0x1028e0d4*/
{
result = _AfxFindPopupMenuFromID(a1: SubMenu, a2); /*0x1028e0db*/
if ( result != nullptr ) /*0x1028e0e2*/
return result; /*0x1028e0e2*/
}
else if ( GetMenuItemID(hMenu: a1[1], nPos: i) == a2 ) /*0x1028e0f4*/
{
return CMenu::FromHandlePermanent(a1: a1[1]); /*0x1028e106*/
}
}
return nullptr; /*0x1028e0fd*/
}
