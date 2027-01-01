// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FCBC
// address: 0x1027fcbc
// end: 0x1027fcd8
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall sub_1027FCBC(HMENU *this, UINT uPosition, UINT uFlags, UINT_PTR uIDNewItem, LPCSTR lpNewItem)
{
return ModifyMenuA(hMnu: *(this + 1), uPosition, uFlags, uIDNewItem, lpNewItem); /*0x1027fcd5*/
}
