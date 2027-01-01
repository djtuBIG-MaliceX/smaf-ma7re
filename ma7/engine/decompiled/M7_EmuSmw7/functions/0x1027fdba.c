// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CResourceException@@QAE@HI@Z
// address: 0x1027fdba
// end: 0x1027fddc
// pseudocode: provider-specific Hex-Rays C (not original source)

CResourceException *__thiscall CResourceException::CResourceException(
CResourceException *this,
int a2,
unsigned int a3)
{
CSimpleException::CSimpleException(this, a2); /*0x1027fdc1*/
*((_DWORD *)this + 37) = a3; /*0x1027fdca*/
*(_DWORD *)this = &CResourceException::`vftable'; /*0x1027fdd0*/
return this; /*0x1027fdd8*/
}
