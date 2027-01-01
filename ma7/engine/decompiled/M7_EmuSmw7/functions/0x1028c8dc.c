// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateThread@CWinThread@@QAEHKIPAU_SECURITY_ATTRIBUTES@@@Z
// address: 0x1028c8dc
// end: 0x1028c9bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinThread::CreateThread(
CWinThread *this,
unsigned int a2,
unsigned int StackSize,
_SECURITY_ATTRIBUTES *Security)
{
void *v5; // eax
HANDLE ArgList[7]; // [esp+Ch] [ebp-1Ch] BYREF

memset(a1: ArgList, Val: 0, Size: sizeof(ArgList)); /*0x1028c8f0*/
ArgList[0] = AfxGetThreadState(); /*0x1028c908*/
ArgList[1] = this; /*0x1028c90b*/
ArgList[4] = CreateEventA(lpEventAttributes: nullptr, bManualReset: true, bInitialState: false, lpName: nullptr); /*0x1028c915*/
ArgList[5] = CreateEventA(lpEventAttributes: nullptr, bManualReset: true, bInitialState: false, lpName: nullptr); /*0x1028c923*/
ArgList[2] = (HANDLE)a2; /*0x1028c929*/
if ( ArgList[4] != nullptr ) /*0x1028c92c*/
{
if ( ArgList[5] != nullptr ) /*0x1028c931*/
{
v5 = (void *)_beginthreadex( /*0x1028c94a*/
Security,
StackSize,
StartAddress: (_beginthreadex_proc_type)_AfxThreadEntry,
ArgList,
InitFlag: a2 | 4,
ThrdAddr: (unsigned int *)this + 11);
*((_DWORD *)this + 10) = v5; /*0x1028c954*/
if ( v5 != nullptr ) /*0x1028c957*/
{
ResumeThread(hThread: v5); /*0x1028c95a*/
WaitForSingleObject(hHandle: ArgList[4], dwMilliseconds: 0xFFFFFFFF); /*0x1028c965*/
CloseHandle(hObject: ArgList[4]); /*0x1028c96e*/
if ( (a2 & 4) != 0 ) /*0x1028c974*/
SuspendThread(hThread: *((HANDLE *)this + 10)); /*0x1028c979*/
if ( ArgList[6] == nullptr ) /*0x1028c982*/
{
SetEvent(hEvent: ArgList[5]); /*0x1028c99c*/
return 1; /*0x1028c9a5*/
}
WaitForSingleObject(hHandle: *((HANDLE *)this + 10), dwMilliseconds: 0xFFFFFFFF); /*0x1028c989*/
CloseHandle(hObject: *((HANDLE *)this + 10)); /*0x1028c992*/
*((_DWORD *)this + 10) = 0; /*0x1028c994*/
goto LABEL_11; /*0x1028c997*/
}
return 0; /*0x1028c957*/
}
CloseHandle(hObject: ArgList[4]); /*0x1028c9aa*/
}
if ( ArgList[5] != nullptr ) /*0x1028c9af*/
LABEL_11:
CloseHandle(hObject: ArgList[5]); /*0x1028c9b1*/
return 0; /*0x1028c9b8*/
}
