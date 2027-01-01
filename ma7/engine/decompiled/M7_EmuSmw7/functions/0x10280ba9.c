// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10280BA9
// address: 0x10280ba9
// end: 0x10280bb4
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall sub_10280BA9(_DWORD *this)
{
HMENU v2; // eax

*this = &CMenu::`vftable'; /*0x10280ba9*/
if ( *(this + 1) == 0 ) /*0x10290526*/
return false; /*0x10290528*/
v2 = (HMENU)sub_102904F8(); /*0x1029052b*/
return DestroyMenu(hMenu: v2); /*0x1029052a*/
}
