// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxCriticalInit@@YGHXZ
// address: 0x10292aaa
// end: 0x10292ace
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxCriticalInit()
{
if ( _afxCriticalInit == 0 ) /*0x10292ab1*/
{
_afxCriticalInit = 1; /*0x10292ab8*/
InitializeCriticalSection(lpCriticalSection: &_afxLockInitLock); /*0x10292ac2*/
}
return _afxCriticalInit; /*0x10292acd*/
}
