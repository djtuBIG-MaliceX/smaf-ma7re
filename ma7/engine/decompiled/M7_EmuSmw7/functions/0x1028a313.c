// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock_fhandle
// address: 0x1028a313
// end: 0x1028a3b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _lock_fhandle(int a1)
{
int v1; // esi
CPPEH_RECORD ms_exc; // [esp+Ch] [ebp-18h] BYREF

v1 = dword_10AB89A0[a1 >> 5] + 36 * (a1 & 0x1F); /*0x1028a336*/
if ( *(_DWORD *)(v1 + 8) == 0 ) /*0x1028a33e*/
{
_lock(a1: 10); /*0x1028a342*/
ms_exc.registration.TryLevel = 0; /*0x1028a348*/
if ( *(_DWORD *)(v1 + 8) == 0 ) /*0x1028a34e*/
{
if ( !__crtInitCritSecAndSpinCount(a1: (struct _RTL_CRITICAL_SECTION *)(v1 + 12), a2: 0xFA0u) ) /*0x1028a362*/
{
_local_unwind2(a1: (int)&ms_exc.registration, a2: -1); /*0x1028a36a*/
return 0; /*0x1028a373*/
}
++*(_DWORD *)(v1 + 8); /*0x1028a375*/
}
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1028a378*/
_unlock(a1: 10); /*0x1028a3ac*/
}
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(dword_10AB89A0[a1 >> 5] + 36 * (a1 & 0x1F) + 12)); /*0x1028a398*/
return 1; /*0x1028a3a1*/
}
