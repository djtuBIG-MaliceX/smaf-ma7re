// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FBA3
// address: 0x1027fba3
// end: 0x1027fbc5
// pseudocode: provider-specific Hex-Rays C (not original source)

CSimpleException *__thiscall sub_1027FBA3(CSimpleException *this, int a2, int a3)
{
CSimpleException::CSimpleException(this, a2); /*0x1027fbaa*/
*((_DWORD *)this + 37) = a3; /*0x1027fbb3*/
*(_DWORD *)this = &CInvalidArgException::`vftable'; /*0x1027fbb9*/
return this; /*0x1027fbc1*/
}
