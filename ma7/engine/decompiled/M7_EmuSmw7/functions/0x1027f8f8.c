// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?PrepareWrite@?$CSimpleStringT@D$0A@@ATL@@AAEPADH@Z
// address: 0x1027f8f8
// end: 0x1027f922
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__thiscall ATL::CSimpleStringT<char,0>::PrepareWrite(ATL::CSimpleStringT<char, 0> *this, int a2)
{
if ( ((*(_DWORD *)(*(_DWORD *)this - 16 + 8) - a2) | (1 - *(_DWORD *)(*(_DWORD *)this - 16 + 12))) < 0 ) /*0x1027f90f*/
ATL::CSimpleStringT<char,0>::PrepareWrite2(this, a2); /*0x1027f917*/
return *(char **)this; /*0x1027f91e*/
}
