// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CUserException@@QAE@HI@Z
// address: 0x1027fde3
// end: 0x1027fe05
// pseudocode: provider-specific Hex-Rays C (not original source)

CUserException *__thiscall CUserException::CUserException(CUserException *this, int a2, unsigned int a3)
{
CSimpleException::CSimpleException(this, a2); /*0x1027fdea*/
*((_DWORD *)this + 37) = a3; /*0x1027fdf3*/
*(_DWORD *)this = &CUserException::`vftable'; /*0x1027fdf9*/
return this; /*0x1027fe01*/
}
