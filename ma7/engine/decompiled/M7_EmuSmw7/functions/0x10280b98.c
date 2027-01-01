// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CArchiveException@@UAE@XZ
// address: 0x10280b98
// end: 0x10280ba9
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CArchiveException::~CArchiveException(CArchiveException *this)
{
*(_DWORD *)this = &CArchiveException::`vftable'; /*0x10280b98*/
ATL::CStringData::Release(this: (ATL::CStringData *)(*((_DWORD *)this + 3) - 16)); /*0x10280ba4*/
}
