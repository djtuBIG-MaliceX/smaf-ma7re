// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028CE79
// address: 0x1028ce79
// end: 0x1028cecd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1028CE79(int this, LPCSTR lpNewItem)
{
int v3; // eax
UINT MenuState; // eax

v3 = *(_DWORD *)(this + 12); /*0x1028ce7c*/
if ( v3 != 0 ) /*0x1028ce81*/
{
if ( *(_DWORD *)(this + 16) == 0 ) /*0x1028ce87*/
{
MenuState = GetMenuState(hMenu: *(HMENU *)(v3 + 4), uId: *(_DWORD *)(this + 8), uFlags: 0x400u); /*0x1028ce97*/
sub_1027FCBC( /*0x1028ceb2*/
this: *(HMENU **)(this + 12),
uPosition: *(_DWORD *)(this + 8),
uFlags: MenuState & 0xFFFFF2FB | 0x400,
uIDNewItem: *(_DWORD *)(this + 4),
lpNewItem);
}
}
else
{
AfxSetWindowText(hWnd: *(HWND *)(*(_DWORD *)(this + 20) + 28), lpString: lpNewItem); /*0x1028cec4*/
}
}
