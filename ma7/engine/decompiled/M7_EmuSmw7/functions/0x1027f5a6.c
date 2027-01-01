// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _DllMain@12
// address: 0x1027f5a6
// end: 0x1027f66f
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
_AFX_THREAD_STATE *ThreadState; // esi
int v4; // edi
int v5; // ebx
int v7; // eax
BOOL fdwReasona; // [esp+Ch] [ebp+Ch]

if ( fdwReason == 1 ) /*0x1027f5ad*/
{
fdwReasona = false; /*0x1027f5b4*/
ThreadState = AfxGetThreadState(); /*0x1027f5c6*/
v4 = *((_DWORD *)ThreadState + 2); /*0x1027f5c8*/
if ( AfxWinInit(a1: hinstDLL, a2: nullptr, a3: (char *)byte_10760710, a4: 0) != 0 ) /*0x1027f5d2*/
{
v5 = *((_DWORD *)AfxGetModuleState() + 1); /*0x1027f5e0*/
if ( v5 == 0 || (*(int (__thiscall **)(int))(*(_DWORD *)v5 + 80))(a1: v5) != 0 ) /*0x1027f5f0*/
{
*((_DWORD *)ThreadState + 2) = v4; /*0x1027f5fe*/
AfxInitLocalData(a1: hinstDLL); /*0x1027f601*/
fdwReasona = true; /*0x1027f606*/
goto LABEL_8; /*0x1027f606*/
}
(*(void (__thiscall **)(int))(*(_DWORD *)v5 + 104))(a1: v5); /*0x1027f5f6*/
}
AfxWinTerm(); /*0x1027f5d4*/
LABEL_8:
*((_DWORD *)ThreadState + 2) = v4; /*0x1027f60d*/
return fdwReasona; /*0x1027f616*/
}
if ( fdwReason != 0 ) /*0x1027f61c*/
{
if ( fdwReason == 3 ) /*0x1027f652*/
{
AfxLockTempMaps(); /*0x1027f654*/
AfxUnlockTempMaps(Size: 0xFFFFFFFF); /*0x1027f65b*/
AfxTermThread(a1: hinstDLL); /*0x1027f663*/
}
}
else
{
v7 = *((_DWORD *)AfxGetModuleState() + 1); /*0x1027f623*/
if ( v7 != 0 ) /*0x1027f628*/
(*(void (__thiscall **)(int))(*(_DWORD *)v7 + 104))(a1: v7); /*0x1027f62e*/
AfxLockTempMaps(); /*0x1027f631*/
AfxUnlockTempMaps(Size: 0xFFFFFFFF); /*0x1027f638*/
AfxWinTerm(); /*0x1027f63d*/
AfxTermLocalData(a1: hinstDLL, a2: 1); /*0x1027f647*/
}
return true; /*0x1027f66b*/
}
