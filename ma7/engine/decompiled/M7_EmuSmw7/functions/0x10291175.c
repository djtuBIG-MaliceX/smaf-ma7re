// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_40
// address: 0x10291175
// end: 0x10291188
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
int __thiscall unknown_libname_40(_DWORD **this, int a2)
{
if ( *(this + 21) != nullptr ) /*0x10291179*/
return (*(int (__thiscall **)(_DWORD, int))(**(this + 21) + 48))(a1: *(this + 21), a2); /*0x10291180*/
else
return 0; /*0x10291183*/
}
