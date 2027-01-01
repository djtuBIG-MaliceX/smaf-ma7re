// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxTermThread@@YGXPAUHINSTANCE__@@@Z
// address: 0x1028c161
// end: 0x1028c20f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxTermThread(HINSTANCE a1)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // eax
AFX_MODULE_THREAD_STATE *v2; // esi
int v3; // ecx
int v4; // ecx
int v5; // [esp+0h] [ebp-20h] BYREF
int *v6; // [esp+10h] [ebp-10h]
int v7; // [esp+1Ch] [ebp-4h]

v7 = 0; /*0x1028c16d*/
v6 = &v5; /*0x1028c174*/
AfxLockTempMaps(); /*0x1028c177*/
AfxUnlockTempMaps(Size: 0xFFFFFFFF); /*0x1028c17e*/
v7 = 2; /*0x1028c187*/
if ( a1 == nullptr ) /*0x1028c18e*/
{
ModuleThreadState = AfxGetModuleThreadState(); /*0x1028c190*/
v2 = ModuleThreadState; /*0x1028c195*/
if ( ModuleThreadState != nullptr ) /*0x1028c199*/
{
v3 = *((_DWORD *)ModuleThreadState + 15); /*0x1028c19b*/
if ( v3 != 0 ) /*0x1028c1a0*/
{
(*(void (__thiscall **)(int))(*(_DWORD *)v3 + 96))(a1: v3); /*0x1028c1a4*/
v4 = *((_DWORD *)v2 + 15); /*0x1028c1a7*/
if ( v4 != 0 ) /*0x1028c1ac*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v4 + 4))(a1: v4, a2: 1); /*0x1028c1b2*/
*((_DWORD *)v2 + 15) = 0; /*0x1028c1b5*/
}
}
}
v7 = 4; /*0x1028c1c1*/
if ( _afxThreadData != nullptr ) /*0x1028c1c8*/
CThreadSlotData::DeleteValues(this: _afxThreadData, a2: a1, a3: 0); /*0x1028c1cf*/
}
