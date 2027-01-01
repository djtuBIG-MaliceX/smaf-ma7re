// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetDataNA@CThreadLocalObject@@QAEPAVCNoTrackObject@@XZ
// address: 0x102925be
// end: 0x102925d8
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CNoTrackObject *__thiscall CThreadLocalObject::GetDataNA(CThreadLocalObject *this)
{
if ( *(_DWORD *)this != 0 && _afxThreadData != nullptr ) /*0x102925cc*/
return (struct CNoTrackObject *)CThreadSlotData::GetThreadValue(this: _afxThreadData, a2: *(_DWORD *)this); /*0x102925cf*/
else
return nullptr; /*0x102925d5*/
}
