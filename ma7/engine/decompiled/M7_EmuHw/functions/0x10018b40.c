// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018B40
// address: 0x10018b40
// end: 0x10018b6e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018B40(struct _RTL_CRITICAL_SECTION *this, unsigned int a2)
{
struct _RTL_CRITICAL_SECTION *v3; // esi

v3 = this + 163896; /*0x10018b44*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018b4b*/
sub_1000EE74(this: (_DWORD *)this + 50, a2); /*0x10018b5d*/
LeaveCriticalSection(lpCriticalSection: v3); /*0x10018b63*/
}
