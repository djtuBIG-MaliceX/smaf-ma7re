// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CProcessLocalObject@@QAE@XZ
// address: 0x10292634
// end: 0x10292659
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CProcessLocalObject::~CProcessLocalObject(CProcessLocalObject *this)
{
if ( *(_DWORD *)this != 0 ) /*0x1029263b*/
(***(void (__thiscall ****)(_DWORD, int))this)(a1: *(_DWORD *)this, a2: 1); /*0x10292655*/
}
