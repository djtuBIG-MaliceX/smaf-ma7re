// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Run@CWinThread@@UAEHXZ
// address: 0x1028c21d
// end: 0x1028c2aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinThread::Run(CWinThread *this)
{
int v2; // ebx
int v3; // eax
bool v4; // zf
int v5; // eax
int v7; // [esp+10h] [ebp-8h]
_AFX_THREAD_STATE *ThreadState; // [esp+14h] [ebp-4h]

v2 = 1; /*0x1028c22c*/
ThreadState = AfxGetThreadState(); /*0x1028c22f*/
v7 = 0; /*0x1028c233*/
LABEL_2:
while ( v2 != 0 ) /*0x1028c239*/
{
if ( PeekMessageA( /*0x1028c247*/
lpMsg: (LPMSG)((char *)ThreadState + 48),
hWnd: nullptr,
wMsgFilterMin: 0,
wMsgFilterMax: 0,
wRemoveMsg: 0) )
{
break; /*0x1028c24f*/
}
v3 = (*(int (__thiscall **)(CWinThread *, int))(*(_DWORD *)this + 96))(a1: this, a2: v7++); /*0x1028c259*/
if ( v3 == 0 ) /*0x1028c262*/
v2 = 0; /*0x1028c264*/
}
while ( 1 ) /*0x1028c271*/
{
v4 = (*(int (__thiscall **)(CWinThread *))(*(_DWORD *)this + 92))(a1: this) == 0; /*0x1028c271*/
v5 = *(_DWORD *)this; /*0x1028c273*/
if ( v4 ) /*0x1028c277*/
return (*(int (__thiscall **)(CWinThread *))(v5 + 104))(a1: this); /*0x1028c277*/
if ( (*(int (__thiscall **)(CWinThread *, int))(v5 + 100))(a1: this, a2: (int)ThreadState + 48) != 0 ) /*0x1028c286*/
{
v2 = 1; /*0x1028c28a*/
v7 = 0; /*0x1028c28b*/
}
if ( !PeekMessageA( /*0x1028c29c*/
lpMsg: (LPMSG)((char *)ThreadState + 48),
hWnd: nullptr,
wMsgFilterMin: 0,
wMsgFilterMax: 0,
wRemoveMsg: 0) )
goto LABEL_2; /*0x1028c29c*/
}
}
