// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetData@CThreadLocalObject@@QAEPAVCNoTrackObject@@P6GPAV2@XZ@Z
// address: 0x10292981
// end: 0x102929fb
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CNoTrackObject *__thiscall CThreadLocalObject::GetData(
CThreadLocalObject *this,
struct CNoTrackObject *(__stdcall *a2)())
{
CThreadSlotData *v3; // ecx
struct CNoTrackObject *ThreadValue; // edi

if ( *(_DWORD *)this == 0 ) /*0x10292993*/
{
v3 = _afxThreadData; /*0x10292995*/
if ( _afxThreadData == nullptr ) /*0x1029299d*/
{
v3 = CThreadSlotData::CThreadSlotData(this: (CThreadSlotData *)&unk_10AB56B8); /*0x102929b4*/
_afxThreadData = v3; /*0x102929b6*/
}
*(_DWORD *)this = CThreadSlotData::AllocSlot(this: v3); /*0x102929c1*/
}
ThreadValue = (struct CNoTrackObject *)CThreadSlotData::GetThreadValue(this: _afxThreadData, a2: *(_DWORD *)this); /*0x102929d0*/
if ( ThreadValue == nullptr ) /*0x102929d4*/
{
ThreadValue = a2(); /*0x102929df*/
CThreadSlotData::SetValue(this: _afxThreadData, a2: *(_DWORD *)this, a3: ThreadValue); /*0x102929e4*/
}
return ThreadValue; /*0x102929e9*/
}
