// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CWinApp@@QAE@PBD@Z
// address: 0x10291ede
// end: 0x10291fb6
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinApp *__thiscall CWinApp::CWinApp(CWinApp *this, char *Source)
{
AFX_MODULE_STATE *ModuleState; // ebx

CWinThread::CWinThread(this); /*0x10291ef1*/
*(_DWORD *)this = &CWinApp::`vftable'; /*0x10291efe*/
if ( Source != nullptr ) /*0x10291f04*/
*((_DWORD *)this + 19) = _strdup(Source); /*0x10291f0f*/
else
*((_DWORD *)this + 19) = 0; /*0x10291f14*/
ModuleState = AfxGetModuleState(); /*0x10291f1c*/
*((_DWORD *)CThreadLocalObject::GetData( /*0x10291f2e*/
this: (AFX_MODULE_STATE *)((char *)ModuleState + 4208),
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject)
+ 1) = this;
*((_DWORD *)this + 10) = GetCurrentThread(); /*0x10291f37*/
*((_DWORD *)this + 11) = GetCurrentThreadId(); /*0x10291f43*/
*((_DWORD *)ModuleState + 1) = this; /*0x10291f46*/
*((_DWORD *)this + 16) = 0; /*0x10291f49*/
*((_DWORD *)this + 30) = 0; /*0x10291f4c*/
*((_DWORD *)this + 24) = 0; /*0x10291f4f*/
*((_DWORD *)this + 25) = 0; /*0x10291f52*/
*((_DWORD *)this + 20) = 0; /*0x10291f55*/
*((_DWORD *)this + 23) = 0; /*0x10291f58*/
*((_DWORD *)this + 33) = 0; /*0x10291f5b*/
*((_DWORD *)this + 21) = 0; /*0x10291f61*/
*((_WORD *)this + 71) = 0; /*0x10291f64*/
*((_WORD *)this + 70) = 0; /*0x10291f6b*/
*((_DWORD *)this + 17) = 0; /*0x10291f72*/
*((_DWORD *)this + 34) = 0; /*0x10291f75*/
*((_DWORD *)this + 31) = 0; /*0x10291f7b*/
*((_DWORD *)this + 32) = 0; /*0x10291f7e*/
*((_DWORD *)this + 27) = 0; /*0x10291f84*/
*((_DWORD *)this + 28) = 0; /*0x10291f87*/
*((_DWORD *)this + 36) = 0; /*0x10291f8a*/
*((_DWORD *)this + 38) = 0; /*0x10291f90*/
*((_DWORD *)this + 22) = 0; /*0x10291f96*/
*((_DWORD *)this + 26) = 0; /*0x10291f99*/
*((_DWORD *)this + 37) = 512; /*0x10291f9d*/
return this; /*0x10291f40*/
}
