// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10280B2F
// address: 0x10280b2f
// end: 0x10280b7c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10280B2F(_DWORD *this, int a2, char *Str)
{
CException::CException((CException *)this); /*0x10280b41*/
*this = &CArchiveException::`vftable'; /*0x10280b4b*/
unknown_libname_19(this: this + 3); /*0x10280b51*/
*(this + 2) = a2; /*0x10280b62*/
ATL::CSimpleStringT<char,0>::SetString(this: (ATL::CSimpleStringT<char, 0> *)(this + 3), Str); /*0x10280b65*/
return this; /*0x10280b6a*/
}
