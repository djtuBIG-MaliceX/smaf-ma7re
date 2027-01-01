// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FB27
// address: 0x1027fb27
// end: 0x1027fb49
// pseudocode: provider-specific Hex-Rays C (not original source)

CSimpleException *__thiscall sub_1027FB27(CSimpleException *this, int a2, int a3)
{
CSimpleException::CSimpleException(this, a2); /*0x1027fb2e*/
*((_DWORD *)this + 37) = a3; /*0x1027fb37*/
*(_DWORD *)this = &CMemoryException::`vftable'; /*0x1027fb3d*/
return this; /*0x1027fb45*/
}
