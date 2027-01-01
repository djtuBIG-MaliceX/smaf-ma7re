// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxProcessWndProcException@@YGJPAVCException@@PBUtagMSG@@@Z
// address: 0x1028c14b
// end: 0x1028c161
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxProcessWndProcException(CException *a1, const tagMSG *a2)
{
int v2; // ecx

v2 = *((_DWORD *)AfxGetModuleThreadState() + 1); /*0x1028c150*/
if ( v2 != 0 ) /*0x1028c155*/
return (*(int (__thiscall **)(int, CException *, const tagMSG *))(*(_DWORD *)v2 + 108))(a1: v2, a2: a1, a3: a2); /*0x1028c159*/
else
return AfxInternalProcessWndProcException(a1, a2); /*0x1028c15c*/
}
