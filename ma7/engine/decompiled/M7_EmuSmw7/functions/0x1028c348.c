// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxInternalPreTranslateMessage@@YAHPAUtagMSG@@@Z
// address: 0x1028c348
// end: 0x1028c3b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl AfxInternalPreTranslateMessage(tagMSG *a1)
{
CWinThread *v1; // ecx
HWND MainWnd; // eax
CWnd *v4; // esi
CWnd *v5; // eax

v1 = *((CWinThread **)AfxGetModuleThreadState() + 1); /*0x1028c34e*/
if ( v1 != nullptr && a1->hwnd == nullptr && CWinThread::DispatchThreadMessageEx(this: v1, a2: a1) != 0 ) /*0x1028c366*/
return 1; /*0x1028c36a*/
MainWnd = (HWND)AfxGetMainWnd(); /*0x1028c36e*/
v4 = (CWnd *)MainWnd; /*0x1028c373*/
if ( MainWnd != nullptr ) /*0x1028c377*/
MainWnd = *((HWND *)MainWnd + 7); /*0x1028c379*/
if ( CWnd::WalkPreTranslateTree(a1: MainWnd, a2: a1) != 0 ) /*0x1028c385*/
return 1; /*0x1028c389*/
if ( v4 == nullptr ) /*0x1028c38e*/
return 0; /*0x1028c38e*/
v5 = CWnd::FromHandle(a1: a1->hwnd); /*0x1028c392*/
if ( CWnd::GetTopLevelParent(this: v5) == v4 ) /*0x1028c3a0*/
return 0; /*0x1028c3af*/
return (*(int (__thiscall **)(CWnd *, tagMSG *))(*(_DWORD *)v4 + 256))(a1: v4, a2: a1); /*0x1028c36b*/
}
