// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018D48
// address: 0x10018d48
// end: 0x10018d82
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018D48(struct _RTL_CRITICAL_SECTION *this, unsigned int a2)
{
if ( a2 <= 1 ) /*0x10018d53*/
{
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018d67*/
sub_1000E9F8(this, a2); /*0x10018d70*/
LeaveCriticalSection(lpCriticalSection: this + 163896); /*0x10018d76*/
}
}
