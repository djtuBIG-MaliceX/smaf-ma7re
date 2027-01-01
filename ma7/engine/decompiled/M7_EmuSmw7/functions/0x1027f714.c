// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0COleException@@QAE@XZ
// address: 0x1027f714
// end: 0x1027f72a
// pseudocode: provider-specific Hex-Rays C (not original source)

COleException *__thiscall COleException::COleException(COleException *this)
{
CException::CException(this); /*0x1027f717*/
*((_DWORD *)this + 2) = 0; /*0x1027f71c*/
*(_DWORD *)this = &COleException::`vftable'; /*0x1027f720*/
return this; /*0x1027f728*/
}
