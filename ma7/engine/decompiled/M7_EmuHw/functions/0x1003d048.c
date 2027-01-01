// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtinitlocknum
// address: 0x1003d048
// end: 0x1003d0e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _mtinitlocknum(int a1)
{
LPCRITICAL_SECTION *v1; // esi
struct _RTL_CRITICAL_SECTION *v2; // edi
CPPEH_RECORD ms_exc; // [esp+Ch] [ebp-18h] BYREF

v1 = &lpCriticalSection + 2 * a1; /*0x1003d057*/
if ( *v1 == nullptr ) /*0x1003d062*/
{
v2 = (struct _RTL_CRITICAL_SECTION *)malloc(Size: 0x18u); /*0x1003d06c*/
if ( v2 == nullptr ) /*0x1003d070*/
{
*_errno() = 12; /*0x1003d077*/
return 0; /*0x1003d0c0*/
}
_lock(a1: 10); /*0x1003d081*/
ms_exc.registration.TryLevel = 0; /*0x1003d087*/
if ( *v1 != nullptr ) /*0x1003d08c*/
{
free(Block: v2); /*0x1003d0c7*/
}
else
{
if ( __crtInitCritSecAndSpinCount(a1: v2, a2: 4000) == 0 ) /*0x1003d09d*/
{
free(Block: v2); /*0x1003d0a0*/
*_errno() = 12; /*0x1003d0aa*/
_local_unwind2(a1: (int)&ms_exc.registration, a2: -1); /*0x1003d0b6*/
return 0; /*0x1003d0b6*/
}
*v1 = v2; /*0x1003d0c2*/
}
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1003d0cd*/
_unlock(a1: 10); /*0x1003d0e1*/
}
return 1; /*0x1003d0d9*/
}
