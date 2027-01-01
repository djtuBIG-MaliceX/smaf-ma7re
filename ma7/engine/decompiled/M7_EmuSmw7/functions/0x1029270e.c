// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FreeSlot@CThreadSlotData@@QAEXH@Z
// address: 0x1029270e
// end: 0x10292771
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CThreadSlotData::FreeSlot(CThreadSlotData *this, int a2)
{
_DWORD *i; // esi
void (__thiscall ***v4)(_DWORD, int); // ecx
struct _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+8h] [ebp-4h]

lpCriticalSection = (struct _RTL_CRITICAL_SECTION *)((char *)this + 28); /*0x1029271a*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x1029271d*/
if ( a2 > 0 && a2 < *((_DWORD *)this + 3) ) /*0x1029272d*/
{
for ( i = *((_DWORD **)this + 5); i != nullptr; i = (_DWORD *)i[1] ) /*0x10292730*/
{
if ( a2 < i[2] ) /*0x10292738*/
{
v4 = *(void (__thiscall ****)(_DWORD, int))(i[3] + 4 * a2); /*0x1029273d*/
if ( v4 != nullptr ) /*0x10292742*/
(**v4)(a1: v4, a2: 1); /*0x10292748*/
*(_DWORD *)(i[3] + 4 * a2) = 0; /*0x1029274d*/
}
}
*(_DWORD *)(*((_DWORD *)this + 4) + 8 * a2) &= ~1u; /*0x10292761*/
LeaveCriticalSection(lpCriticalSection); /*0x10292764*/
}
}
