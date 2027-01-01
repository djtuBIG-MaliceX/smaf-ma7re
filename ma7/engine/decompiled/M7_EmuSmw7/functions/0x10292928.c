// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DeleteValues@CThreadSlotData@@QAEXPAUHINSTANCE__@@H@Z
// address: 0x10292928
// end: 0x10292981
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CThreadSlotData::DeleteValues(CThreadSlotData *this, HINSTANCE a2, int a3)
{
struct _RTL_CRITICAL_SECTION *v4; // ebx
struct CThreadData *Value; // eax
struct CThreadData *v6; // eax
struct CThreadData *v7; // edi

v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 28); /*0x1029292c*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x10292930*/
if ( a3 != 0 ) /*0x1029293b*/
{
v6 = *((struct CThreadData **)this + 5); /*0x10292957*/
if ( v6 != nullptr ) /*0x1029295c*/
{
do /*0x10292972*/
{
v7 = *((struct CThreadData **)v6 + 1); /*0x10292963*/
CThreadSlotData::DeleteValues(this, a2: v6, a3: a2); /*0x10292969*/
v6 = v7; /*0x10292970*/
}
while ( v7 != nullptr ); /*0x10292972*/
}
}
else
{
Value = (struct CThreadData *)TlsGetValue(dwTlsIndex: *(_DWORD *)this); /*0x1029293f*/
if ( Value != nullptr ) /*0x10292947*/
CThreadSlotData::DeleteValues(this, a2: Value, a3: a2); /*0x10292950*/
}
LeaveCriticalSection(lpCriticalSection: v4); /*0x10292976*/
}
