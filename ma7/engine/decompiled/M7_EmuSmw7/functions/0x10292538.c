// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetThreadValue@CThreadSlotData@@QAEPAXH@Z
// address: 0x10292538
// end: 0x1029257e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CThreadSlotData::GetThreadValue(CThreadSlotData *this, int a2)
{
struct _RTL_CRITICAL_SECTION *v3; // ebx
_DWORD *Value; // eax
int v5; // edi

v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 28); /*0x1029253d*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x10292541*/
if ( a2 > 0 /*0x10292563*/
&& a2 < *((_DWORD *)this + 3)
&& (Value = TlsGetValue(dwTlsIndex: *(_DWORD *)this)) != nullptr
&& a2 < Value[2] )
{
v5 = *(_DWORD *)(Value[3] + 4 * a2); /*0x10292568*/
}
else
{
v5 = 0; /*0x1029256d*/
}
LeaveCriticalSection(lpCriticalSection: v3); /*0x10292570*/
return v5; /*0x10292578*/
}
