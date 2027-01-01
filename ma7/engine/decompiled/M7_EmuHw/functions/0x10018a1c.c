// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018A1C
// address: 0x10018a1c
// end: 0x10018a68
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018A1C(struct _RTL_CRITICAL_SECTION *this, unsigned int a2)
{
if ( a2 <= 1 ) /*0x10018a28*/
{
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018a37*/
if ( a2 == 0 && *((_DWORD *)this + 954239) == 1 ) /*0x10018a4a*/
sub_10018A68(a1: this); /*0x10018a61*/
*((_DWORD *)this + 954239) = a2; /*0x10018a4c*/
LeaveCriticalSection(lpCriticalSection: this + 163896); /*0x10018a53*/
}
}
