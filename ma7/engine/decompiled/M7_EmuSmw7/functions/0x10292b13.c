// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxLockGlobals@@YGXH@Z
// address: 0x10292b13
// end: 0x10292b76
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxLockGlobals(int a1)
{
_DWORD *v1; // esi

if ( _afxCriticalInit == 0 ) /*0x10292b1a*/
AfxCriticalInit(); /*0x10292b1c*/
v1 = (_DWORD *)((char *)&_afxLockInit + 4 * a1); /*0x10292b2e*/
if ( *v1 == 0 ) /*0x10292b38*/
{
EnterCriticalSection(lpCriticalSection: &_afxLockInitLock); /*0x10292b41*/
if ( *v1 == 0 ) /*0x10292b46*/
{
InitializeCriticalSection(lpCriticalSection: &_afxResourceLock + a1); /*0x10292b53*/
++*v1; /*0x10292b59*/
}
LeaveCriticalSection(lpCriticalSection: &_afxLockInitLock); /*0x10292b5c*/
}
EnterCriticalSection(lpCriticalSection: &_afxResourceLock + a1); /*0x10292b6e*/
}
