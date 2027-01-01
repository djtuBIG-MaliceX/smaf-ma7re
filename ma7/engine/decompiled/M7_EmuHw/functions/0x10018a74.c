// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018A74
// address: 0x10018a74
// end: 0x10018b19
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018A74(struct _RTL_CRITICAL_SECTION *this, unsigned int a2, int a3, unsigned int a4)
{
struct _RTL_CRITICAL_SECTION *v5; // ebx
int v6; // eax

v5 = this + 163896; /*0x10018a7d*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018a84*/
if ( a2 >= 2
|| (a2 != 0 ? (v6 = 0) : *((_DWORD *)this + 954240) == 1 ? (sub_10018B1C(a1: this), v6 = 1) : (v6 = 0),
*((_DWORD *)this + 954240) = a2,
v6 == 0) )
{
if ( a4 < 2 ) /*0x10018ab5*/
sub_1000EE58(this: (_DWORD *)this + 50, a2: a4); /*0x10018ac2*/
if ( a3 != 0 ) /*0x10018acd*/
{
if ( a3 == 1 && *((_DWORD *)this + 954240) == 0 ) /*0x10018ae0*/
sub_1000EE64(this: (_DWORD *)this + 50); /*0x10018aea*/
}
else
{
sub_100179AC(this: (_DWORD *)this + 50); /*0x10018b12*/
}
}
LeaveCriticalSection(lpCriticalSection: v5); /*0x10018af0*/
}
