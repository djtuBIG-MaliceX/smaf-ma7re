// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetModuleThreadState@@YGPAVAFX_MODULE_THREAD_STATE@@XZ
// address: 0x10292e86
// end: 0x10292e9d
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_THREAD_STATE *__stdcall AfxGetModuleThreadState()
{
AFX_MODULE_STATE *ModuleState; // eax

ModuleState = AfxGetModuleState(); /*0x10292e86*/
return CThreadLocalObject::GetData( /*0x10292e9c*/
this: (AFX_MODULE_STATE *)((char *)ModuleState + 4208),
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
}
