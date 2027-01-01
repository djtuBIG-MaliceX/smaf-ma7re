// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018B70
// address: 0x10018b70
// end: 0x10018ba2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018B70(struct _RTL_CRITICAL_SECTION *this, unsigned __int16 a2, int a3)
{
struct _RTL_CRITICAL_SECTION *v4; // esi

v4 = this + 163896; /*0x10018b74*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018b7b*/
sub_1000EE98(this: (_DWORD *)this + 50, a2, a3); /*0x10018b91*/
LeaveCriticalSection(lpCriticalSection: v4); /*0x10018b97*/
}
