// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_25
// address: 0x1028b943
// end: 0x1028b965
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
void __thiscall unknown_libname_25(int this, _DWORD *a2)
{
bool v2; // zf

if ( a2 == nullptr ) /*0x1028b949*/
AfxThrowInvalidArgException(); /*0x1028b94b*/
*a2 = *(_DWORD *)(this + 16); /*0x1028b953*/
v2 = (*(_DWORD *)(this + 12))-- == 1; /*0x1028b955*/
*(_DWORD *)(this + 16) = a2; /*0x1028b958*/
if ( v2 ) /*0x1028b95b*/
unknown_libname_24((CPlex **)this); /*0x1028b95d*/
}
