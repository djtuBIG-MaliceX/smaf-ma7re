// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DoWaitCursor@CWinApp@@UAEXH@Z
// address: 0x102910d0
// end: 0x10291123
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::DoWaitCursor(CWinApp *this, int a2)
{
HCURSOR v3; // eax
HCURSOR v4; // [esp-4h] [ebp-Ch]

AfxLockGlobals(a1: 2); /*0x102910d6*/
*((_DWORD *)this + 31) += a2; /*0x102910df*/
if ( *((int *)this + 31) <= 0 ) /*0x102910e7*/
{
v4 = *((HCURSOR *)this + 32); /*0x10291107*/
*((_DWORD *)this + 31) = 0; /*0x1029110d*/
SetCursor(hCursor: v4); /*0x10291111*/
}
else
{
v3 = SetCursor(hCursor: hCursor); /*0x102910ef*/
if ( a2 > 0 && *((_DWORD *)this + 31) == 1 ) /*0x102910fd*/
*((_DWORD *)this + 32) = v3; /*0x102910ff*/
}
AfxUnlockGlobals(a1: 2); /*0x10291119*/
}
