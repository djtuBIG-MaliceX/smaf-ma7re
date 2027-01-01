// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_38
// address: 0x10291135
// end: 0x1029114c
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
_DWORD *__thiscall unknown_libname_38(_DWORD *this, int a2)
{
_DWORD *result; // eax

result = this + 33; /*0x10291135*/
if ( *(this + 33) != 0 ) /*0x1029113e*/
return (_DWORD *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)*result + 4))(a1: *result, a2); /*0x10291146*/
return result; /*0x10291149*/
}
