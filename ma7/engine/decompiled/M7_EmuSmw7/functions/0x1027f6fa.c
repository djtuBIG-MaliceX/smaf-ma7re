// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Release@CStringData@ATL@@QAEXXZ
// address: 0x1027f6fa
// end: 0x1027f714
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CStringData::Release(ATL::CStringData *this)
{
if ( _InterlockedDecrement((volatile signed __int32 *)this + 3) <= 0 ) /*0x1027f707*/
(*(void (__thiscall **)(_DWORD, ATL::CStringData *))(**(_DWORD **)this + 4))(a1: *(_DWORD *)this, a2: this); /*0x1027f710*/
}
