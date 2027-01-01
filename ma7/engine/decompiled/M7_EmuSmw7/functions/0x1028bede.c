// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ProcessWndProcException@CWinApp@@UAEJPAVCException@@PBUtagMSG@@@Z
// address: 0x1028bede
// end: 0x1028bf53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::ProcessWndProcException(CWinApp *this, CException *a2, const tagMSG *a3)
{
int v3; // ebx
int v4; // edi

if ( a3->message == 1 || a3->message == 15 ) /*0x1028beee*/
return AfxInternalProcessWndProcException(a1: a2, a2: a3); /*0x1028bf4a*/
v3 = 0; /*0x1028bef1*/
v4 = 61704; /*0x1028bef9*/
if ( a3->message == 273 ) /*0x1028befe*/
{
if ( a3->lParam == 0 ) /*0x1028bf03*/
v4 = 61705; /*0x1028bf05*/
v3 = 1; /*0x1028bf08*/
}
if ( CObject::IsKindOf(this: a2, a2: (const struct CRuntimeClass *)&off_107607C8) != 0 ) /*0x1028bf1d*/
{
(*(void (__stdcall **)(int, int))(*(_DWORD *)a2 + 16))(a1: 4144, a2: v4); /*0x1028bf25*/
}
else if ( CObject::IsKindOf(this: a2, a2: (const struct CRuntimeClass *)&off_10760EB0) == 0 ) /*0x1028bf33*/
{
(*(void (__stdcall **)(int, int))(*(_DWORD *)a2 + 16))(a1: 16, a2: v4); /*0x1028bf3c*/
}
return v3; /*0x1028bf4f*/
}
