// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnIdle@CWinApp@@UAEHJ@Z
// address: 0x1028bf53
// end: 0x1028bfb9
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CWinApp::OnIdle(CWinApp *this, int a2)
{
int v2; // ebx
int v4; // eax

v2 = a2; /*0x1028bf57*/
if ( a2 > 0 ) /*0x1028bf5f*/
{
if ( a2 == 1 ) /*0x1028bfa1*/
CWinThread::OnIdle(this, a2: 1); /*0x1028bfa6*/
}
else
{
CWinThread::OnIdle(this, a2); /*0x1028bf62*/
a2 = 0; /*0x1028bf67*/
if ( *((_DWORD *)this + 21) != 0 ) /*0x1028bf6f*/
{
a2 = (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 21) + 16))(a1: *((_DWORD *)this + 21)); /*0x1028bf7b*/
while ( a2 != 0 ) /*0x1028bf7e*/
{
v4 = (*(int (__thiscall **)(_DWORD, int *))(**((_DWORD **)this + 21) + 20))(a1: *((_DWORD *)this + 21), &a2); /*0x1028bf89*/
(*(void (__thiscall **)(int))(*(_DWORD *)v4 + 136))(a1: v4); /*0x1028bf90*/
}
}
}
return v2 < 1; /*0x1028bfb0*/
}
