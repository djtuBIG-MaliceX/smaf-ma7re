// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetLength@?$CSimpleStringT@D$0A@@ATL@@AAEXH@Z
// address: 0x1027f7ae
// end: 0x1027f7d3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::SetLength(ATL::CSimpleStringT<char, 0> *this, int a2)
{
if ( a2 < 0 || a2 > *(_DWORD *)(*(_DWORD *)this - 8) ) /*0x1027f7bb*/
ATL::AtlThrowImpl(pExceptionObject: -2147024809); /*0x1027f7ce*/
*(_DWORD *)(*(_DWORD *)this - 12) = a2; /*0x1027f7bd*/
*(_BYTE *)(a2 + *(_DWORD *)this) = 0; /*0x1027f7c2*/
}
