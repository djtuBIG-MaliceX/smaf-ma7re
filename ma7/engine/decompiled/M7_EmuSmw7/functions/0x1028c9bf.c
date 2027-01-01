// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxBeginThread@@YGPAVCWinThread@@P6AIPAX@Z0HIKPAU_SECURITY_ATTRIBUTES@@@Z
// address: 0x1028c9bf
// end: 0x1028ca41
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinThread *__stdcall AfxBeginThread(
unsigned int (__cdecl *a1)(void *),
void *a2,
int nPriority,
unsigned int StackSize,
unsigned int a5,
_SECURITY_ATTRIBUTES *a6)
{
CWinThread *v6; // ecx
CWinThread *v7; // esi

v6 = (CWinThread *)operator new(Size: 0x40u); /*0x1028c9d3*/
v7 = nullptr; /*0x1028c9d8*/
if ( v6 != nullptr ) /*0x1028c9df*/
v7 = CWinThread::CWinThread(this: v6, a2: a1, a3: a2); /*0x1028c9ec*/
if ( CWinThread::CreateThread(this: v7, a2: a5 | 4, StackSize, Security: a6) != 0 ) /*0x1028ca08*/
{
SetThreadPriority(hThread: *((HANDLE *)v7 + 10), nPriority); /*0x1028ca1b*/
if ( (a5 & 4) == 0 ) /*0x1028ca25*/
ResumeThread(hThread: *((HANDLE *)v7 + 10)); /*0x1028ca2a*/
return v7; /*0x1028ca30*/
}
else
{
(*(void (__thiscall **)(CWinThread *))(*(_DWORD *)v7 + 120))(a1: v7); /*0x1028ca0e*/
return nullptr; /*0x1028ca11*/
}
}
