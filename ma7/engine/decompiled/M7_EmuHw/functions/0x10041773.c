// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock_fhandle
// address: 0x10041773
// end: 0x10041813
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _lock_fhandle(int a1)
{
int v1; // esi
CPPEH_RECORD ms_exc; // [esp+Ch] [ebp-18h] BYREF

v1 = dword_10239D60[a1 >> 5] + 36 * (a1 & 0x1F); /*0x10041796*/
if ( *(_DWORD *)(v1 + 8) == 0 ) /*0x1004179e*/
{
_lock(a1: 10); /*0x100417a2*/
ms_exc.registration.TryLevel = 0; /*0x100417a8*/
if ( *(_DWORD *)(v1 + 8) == 0 ) /*0x100417ae*/
{
if ( !__crtInitCritSecAndSpinCount(a1: (struct _RTL_CRITICAL_SECTION *)(v1 + 12), a2: 0xFA0u) ) /*0x100417c2*/
{
_local_unwind2(a1: (int)&ms_exc.registration, a2: -1); /*0x100417ca*/
return 0; /*0x100417d3*/
}
++*(_DWORD *)(v1 + 8); /*0x100417d5*/
}
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x100417d8*/
_unlock(a1: 10); /*0x1004180c*/
}
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(dword_10239D60[a1 >> 5] + 36 * (a1 & 0x1F) + 12)); /*0x100417f8*/
return 1; /*0x10041801*/
}
