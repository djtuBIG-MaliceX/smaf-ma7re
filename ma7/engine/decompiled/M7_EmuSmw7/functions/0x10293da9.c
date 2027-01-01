// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxWinTerm@@YGXXZ
// address: 0x10293da9
// end: 0x10293e5d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxWinTerm()
{
AFX_MODULE_STATE *ModuleState; // ebp
const unsigned __int8 *v1; // ebp
const unsigned __int8 *i; // esi
unsigned __int8 *v3; // edi
AFX_MODULE_STATE *v4; // eax
int v5; // eax
void (__stdcall *v6)(int, _DWORD); // eax
AFX_MODULE_THREAD_STATE *ModuleThreadState; // esi
int v8; // ecx
_AFX_THREAD_STATE *ThreadState; // esi

ModuleState = AfxGetModuleState(); /*0x10293db4*/
AfxLockGlobals(a1: 1); /*0x10293db6*/
v1 = (const unsigned __int8 *)ModuleState + 52; /*0x10293dbb*/
for ( i = v1; *i != 0; i = v3 + 1 ) /*0x10293dbe*/
{
v3 = _mbschr(Str: i, C: 0xAu); /*0x10293dcd*/
*v3 = 0; /*0x10293dd0*/
v4 = AfxGetModuleState(); /*0x10293dd2*/
UnregisterClassA(lpClassName: (LPCSTR)i, hInstance: *((HINSTANCE *)v4 + 2)); /*0x10293ddb*/
}
*v1 = 0; /*0x10293dea*/
AfxUnlockGlobals(a1: 1); /*0x10293ded*/
v5 = *((_DWORD *)AfxGetModuleState() + 1); /*0x10293df7*/
if ( v5 != 0 ) /*0x10293dfc*/
{
v6 = *(void (__stdcall **)(int, _DWORD))(v5 + 56); /*0x10293dfe*/
if ( v6 != nullptr ) /*0x10293e03*/
v6(a1: 1, a2: 0); /*0x10293e08*/
}
ModuleThreadState = AfxGetModuleThreadState(); /*0x10293e0f*/
v8 = *((_DWORD *)ModuleThreadState + 15); /*0x10293e11*/
if ( v8 != 0 && (*(int (__thiscall **)(int))(*(_DWORD *)v8 + 312))(a1: v8) != 0 ) /*0x10293e22*/
*((_DWORD *)ModuleThreadState + 15) = 0; /*0x10293e24*/
ThreadState = AfxGetThreadState(); /*0x10293e2c*/
if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 ) /*0x10293e36*/
{
if ( *((_DWORD *)ThreadState + 11) != 0 ) /*0x10293e43*/
{
UnhookWindowsHookEx(hhk: *((HHOOK *)ThreadState + 11)); /*0x10293e46*/
*((_DWORD *)ThreadState + 11) = 0; /*0x10293e48*/
}
if ( *((_DWORD *)ThreadState + 10) != 0 ) /*0x10293e50*/
{
UnhookWindowsHookEx(hhk: *((HHOOK *)ThreadState + 10)); /*0x10293e53*/
*((_DWORD *)ThreadState + 10) = 0; /*0x10293e55*/
}
}
}
