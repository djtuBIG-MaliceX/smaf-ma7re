// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetModuleState@@YGPAVAFX_MODULE_STATE@@XZ
// address: 0x10292e60
// end: 0x10292e86
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_STATE *__stdcall AfxGetModuleState()
{
AFX_MODULE_STATE *result; // eax

result = *((AFX_MODULE_STATE **)CThreadLocalObject::GetData( /*0x10292e6f*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject)
+ 1);
if ( result == nullptr ) /*0x10292e74*/
return CProcessLocalObject::GetData( /*0x10292e80*/
this: (CProcessLocalObject *)&unk_10AB58F0,
a2: (struct CNoTrackObject *(__stdcall *)())CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject);
return result; /*0x10292e85*/
}
