// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CThreadLocalObject@@QAE@XZ
// address: 0x102929fb
// end: 0x10292a19
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CThreadLocalObject::~CThreadLocalObject(CThreadLocalObject *this)
{
if ( *(_DWORD *)this != 0 && _afxThreadData != nullptr ) /*0x10292a0c*/
CThreadSlotData::FreeSlot(this: _afxThreadData, a2: *(_DWORD *)this); /*0x10292a0f*/
*(_DWORD *)this = 0; /*0x10292a14*/
}
