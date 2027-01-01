// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FB65
// address: 0x1027fb65
// end: 0x1027fb87
// pseudocode: provider-specific Hex-Rays C (not original source)

CSimpleException *__thiscall sub_1027FB65(CSimpleException *this, int a2, int a3)
{
CSimpleException::CSimpleException(this, a2); /*0x1027fb6c*/
*((_DWORD *)this + 37) = a3; /*0x1027fb75*/
*(_DWORD *)this = &CNotSupportedException::`vftable'; /*0x1027fb7b*/
return this; /*0x1027fb83*/
}
