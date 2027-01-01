// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxUnhookWindowCreate@@YGHXZ
// address: 0x1028e7f4
// end: 0x1028e836
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxUnhookWindowCreate()
{
struct CNoTrackObject *Data; // esi

Data = CThreadLocalObject::GetData( /*0x1028e804*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
if ( *((_BYTE *)AfxGetModuleState() + 20) != 0 && *((_DWORD *)Data + 10) != 0 ) /*0x1028e816*/
{
UnhookWindowsHookEx(hhk: *((HHOOK *)Data + 10)); /*0x1028e819*/
*((_DWORD *)Data + 10) = 0; /*0x1028e81f*/
}
if ( *((_DWORD *)Data + 5) == 0 ) /*0x1028e827*/
return 1; /*0x1028e833*/
*((_DWORD *)Data + 5) = 0; /*0x1028e829*/
return 0; /*0x1028e82f*/
}
