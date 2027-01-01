// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetRadio@CCmdUI@@UAEXH@Z
// address: 0x1028ce23
// end: 0x1028ce79
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CCmdUI::SetRadio(CCmdUI *this, int a2)
{
(*(void (__thiscall **)(CCmdUI *, bool))(*(_DWORD *)this + 4))(a1: this, a2: a2 != 0); /*0x1028ce37*/
if ( *((_DWORD *)this + 3) != 0 && *((_DWORD *)this + 4) == 0 ) /*0x1028ce42*/
{
if ( hBitmapChecked != nullptr || (_AfxLoadDotBitmap(), hBitmapChecked != nullptr) ) /*0x1028ce57*/
SetMenuItemBitmaps( /*0x1028ce6e*/
hMenu: *(HMENU *)(*((_DWORD *)this + 3) + 4),
uPosition: *((_DWORD *)this + 2),
uFlags: 0x400u,
hBitmapUnchecked: nullptr,
hBitmapChecked: hBitmapChecked);
}
}
