// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxCriticalTerm@@YGXXZ
// address: 0x10292ace
// end: 0x10292b13
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxCriticalTerm()
{
_DWORD *v0; // esi
struct _RTL_CRITICAL_SECTION *v1; // ebx

if ( _afxCriticalInit != 0 ) /*0x10292ad5*/
{
--_afxCriticalInit; /*0x10292ad7*/
DeleteCriticalSection(lpCriticalSection: &_afxLockInitLock); /*0x10292aeb*/
v0 = &_afxLockInit; /*0x10292aed*/
v1 = &_afxResourceLock; /*0x10292af2*/
do /*0x10292b0d*/
{
if ( *v0 != 0 ) /*0x10292afa*/
{
DeleteCriticalSection(lpCriticalSection: v1); /*0x10292afd*/
--*v0; /*0x10292aff*/
}
++v1; /*0x10292b01*/
++v0; /*0x10292b04*/
}
while ( (int)v1 < (int)&_afxCriticalInit ); /*0x10292b0d*/
}
}
