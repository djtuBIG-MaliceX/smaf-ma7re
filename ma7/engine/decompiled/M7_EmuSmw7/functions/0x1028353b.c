// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtinitlocknum
// address: 0x1028353b
// end: 0x102835db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _mtinitlocknum(int a1)
{
LPCRITICAL_SECTION *v1; // esi
struct _RTL_CRITICAL_SECTION *v2; // edi
CPPEH_RECORD ms_exc; // [esp+Ch] [ebp-18h] BYREF

v1 = &lpCriticalSection + 2 * a1; /*0x1028354a*/
if ( *v1 == nullptr ) /*0x10283555*/
{
v2 = (struct _RTL_CRITICAL_SECTION *)malloc(Size: 0x18u); /*0x1028355f*/
if ( v2 == nullptr ) /*0x10283563*/
{
*_errno() = 12; /*0x1028356a*/
return 0; /*0x102835b3*/
}
_lock(a1: 10); /*0x10283574*/
ms_exc.registration.TryLevel = 0; /*0x1028357a*/
if ( *v1 != nullptr ) /*0x1028357f*/
{
free(Block: v2); /*0x102835ba*/
}
else
{
if ( __crtInitCritSecAndSpinCount(a1: v2, a2: 4000) == 0 ) /*0x10283590*/
{
free(Block: v2); /*0x10283593*/
*_errno() = 12; /*0x1028359d*/
_local_unwind2(a1: (int)&ms_exc.registration, a2: -1); /*0x102835a9*/
return 0; /*0x102835a9*/
}
*v1 = v2; /*0x102835b5*/
}
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x102835c0*/
_unlock(a1: 10); /*0x102835d4*/
}
return 1; /*0x102835cc*/
}
