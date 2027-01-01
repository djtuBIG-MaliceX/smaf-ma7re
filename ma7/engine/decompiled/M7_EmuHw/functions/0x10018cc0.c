// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018CC0
// address: 0x10018cc0
// end: 0x10018cee
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018CC0(struct _RTL_CRITICAL_SECTION *this, int a2)
{
struct _RTL_CRITICAL_SECTION *v2; // esi

v2 = this + 163896; /*0x10018cc4*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018ccb*/
nullsub_3(a1: a2); /*0x10018cdd*/
LeaveCriticalSection(lpCriticalSection: v2); /*0x10018ce3*/
}
