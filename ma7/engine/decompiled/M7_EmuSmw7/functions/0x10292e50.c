// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetThreadState@@YGPAV_AFX_THREAD_STATE@@XZ
// address: 0x10292e50
// end: 0x10292e60
// pseudocode: provider-specific Hex-Rays C (not original source)

_AFX_THREAD_STATE *__stdcall AfxGetThreadState()
{
return CThreadLocalObject::GetData( /*0x10292e5f*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
}
