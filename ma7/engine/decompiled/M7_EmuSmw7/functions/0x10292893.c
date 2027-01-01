// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DeleteValues@CThreadSlotData@@QAEXPAUCThreadData@@PAUHINSTANCE__@@@Z
// address: 0x10292893
// end: 0x10292928
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CThreadSlotData::DeleteValues(CThreadSlotData *this, struct CThreadData *a2, HINSTANCE a3)
{
int v3; // ebx
void (__thiscall ***v5)(_DWORD, int); // ecx
int v6; // [esp+Ch] [ebp-4h]

v3 = 1; /*0x1029289e*/
v6 = 1; /*0x102928a5*/
if ( *((int *)a2 + 2) <= 1 ) /*0x102928a8*/
goto LABEL_11; /*0x102928a8*/
do /*0x102928e4*/
{
if ( a3 == nullptr || *(HINSTANCE *)(*((_DWORD *)this + 4) + 8 * v3 + 4) == a3 ) /*0x102928b8*/
{
v5 = *(void (__thiscall ****)(_DWORD, int))(*((_DWORD *)a2 + 3) + 4 * v3); /*0x102928cc*/
if ( v5 != nullptr ) /*0x102928d1*/
(**v5)(a1: v5, a2: 1); /*0x102928d7*/
*(_DWORD *)(*((_DWORD *)a2 + 3) + 4 * v3) = 0; /*0x102928dc*/
}
else if ( *(_DWORD *)(*((_DWORD *)a2 + 3) + 4 * v3) != 0 ) /*0x102928c1*/
{
v6 = 0; /*0x102928c3*/
}
++v3; /*0x102928e0*/
}
while ( v3 < *((_DWORD *)a2 + 2) ); /*0x102928e4*/
if ( v6 != 0 ) /*0x102928ea*/
{
LABEL_11:
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x102928f0*/
CSimpleList::Remove(this: (CThreadSlotData *)((char *)this + 20), (char *)a2); /*0x102928fa*/
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x10292900*/
LocalFree(hMem: *((HLOCAL *)a2 + 3)); /*0x10292909*/
(**(void (__thiscall ***)(struct CThreadData *, int))a2)(a1: a2, a2: 1); /*0x10292915*/
TlsSetValue(dwTlsIndex: *(_DWORD *)this, lpTlsValue: nullptr); /*0x1029291b*/
}
}
