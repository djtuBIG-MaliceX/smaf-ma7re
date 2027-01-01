// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018C7C
// address: 0x10018c7c
// end: 0x10018cc0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018C7C(struct _RTL_CRITICAL_SECTION *this, unsigned int a2, unsigned int a3)
{
struct _RTL_CRITICAL_SECTION *v4; // ebx

if ( a2 <= a3 ) /*0x10018c8b*/
{
v4 = this + 163896; /*0x10018c93*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018c9a*/
sub_1001142C(this: (int)this + 200, a2, a3); /*0x10018cae*/
LeaveCriticalSection(lpCriticalSection: v4); /*0x10018cb4*/
}
}
