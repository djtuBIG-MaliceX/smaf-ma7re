// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018D00
// address: 0x10018d00
// end: 0x10018d46
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018D00(
struct _RTL_CRITICAL_SECTION *this,
unsigned int a2,
unsigned __int16 a3,
unsigned __int16 a4,
unsigned __int16 a5,
unsigned __int16 a6,
unsigned __int16 a7)
{
struct _RTL_CRITICAL_SECTION *v8; // ebp

v8 = this + 163896; /*0x10018d04*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018d0b*/
sub_1000E948(this, a2, a3, a4, a5, a6, a7); /*0x10018d35*/
LeaveCriticalSection(lpCriticalSection: v8); /*0x10018d3b*/
}
