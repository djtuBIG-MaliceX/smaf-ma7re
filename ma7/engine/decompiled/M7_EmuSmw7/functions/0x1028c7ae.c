// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxThreadEntry@@YGIPAX@Z
// address: 0x1028c7ae
// end: 0x1028c8bd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn _AfxThreadEntry(_DWORD *a1)
{
_DWORD *v1; // esi
AFX_MODULE_STATE *ModuleState; // eax
int v3; // eax
int v4; // eax
void *v5; // ebx
int (__cdecl *v6)(_DWORD); // eax
int v7; // eax
bool v8; // zf
int v9; // eax
unsigned int v10; // esi
void *v11; // [esp-4h] [ebp-78h]
int v12; // [esp+0h] [ebp-74h] BYREF
_BYTE v13[80]; // [esp+10h] [ebp-64h] BYREF
_DWORD *v14; // [esp+60h] [ebp-14h]
int *v15; // [esp+64h] [ebp-10h]
int v16; // [esp+70h] [ebp-4h]

v1 = (_DWORD *)a1[1]; /*0x1028c7c1*/
v15 = &v12; /*0x1028c7c7*/
v14 = v1; /*0x1028c7ca*/
CWnd::CWnd(this: (CWnd *)v13); /*0x1028c7cd*/
v16 = 1; /*0x1028c7d4*/
*((_DWORD *)AfxGetThreadState() + 1) = *(_DWORD *)(*a1 + 4); /*0x1028c7e5*/
ModuleState = AfxGetModuleState(); /*0x1028c7e8*/
*((_DWORD *)CThreadLocalObject::GetData( /*0x1028c7fd*/
this: (AFX_MODULE_STATE *)((char *)ModuleState + 4208),
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject)
+ 1) = v1;
AfxInitThread(); /*0x1028c800*/
v3 = *((_DWORD *)AfxGetModuleState() + 1); /*0x1028c80a*/
if ( v3 != 0 && v1[7] == 0 ) /*0x1028c814*/
{
v4 = *(_DWORD *)(v3 + 28); /*0x1028c816*/
if ( v4 != 0 && *(_DWORD *)(v4 + 28) != 0 ) /*0x1028c820*/
{
CWnd::Attach(this: (CWnd *)v13, a2: *(HWND *)(v4 + 28)); /*0x1028c828*/
v1[7] = v13; /*0x1028c830*/
}
}
v11 = (void *)a1[4]; /*0x1028c865*/
v16 = 0; /*0x1028c868*/
v5 = (void *)a1[5]; /*0x1028c86c*/
SetEvent(hEvent: v11); /*0x1028c86f*/
WaitForSingleObject(hHandle: v5, dwMilliseconds: 0xFFFFFFFF); /*0x1028c878*/
CloseHandle(hObject: v5); /*0x1028c87f*/
v6 = (int (__cdecl *)(_DWORD))v1[13]; /*0x1028c885*/
if ( v6 != nullptr ) /*0x1028c88a*/
{
v7 = v6(a1: v1[12]); /*0x1028c88f*/
}
else
{
v8 = (*(int (__thiscall **)(_DWORD *))(*v1 + 80))(a1: v1) == 0; /*0x1028c89b*/
v9 = *v1; /*0x1028c89d*/
if ( v8 ) /*0x1028c8a1*/
v7 = (*(int (__thiscall **)(_DWORD *))(v9 + 104))(a1: v1); /*0x1028c8a3*/
else
v7 = (*(int (__thiscall **)(_DWORD *))(v9 + 84))(a1: v1); /*0x1028c8a8*/
}
v10 = v7; /*0x1028c8ae*/
CWnd::Detach(this: (CWnd *)v13); /*0x1028c8b0*/
AfxEndThread(ReturnCode: v10, a2: 1); /*0x1028c8b8*/
}
