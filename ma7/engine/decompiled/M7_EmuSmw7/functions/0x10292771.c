// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetValue@CThreadSlotData@@QAEXHPAX@Z
// address: 0x10292771
// end: 0x10292878
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CThreadSlotData::SetValue(CThreadSlotData *this, int a2, void *a3)
{
struct _RTL_CRITICAL_SECTION *v4; // esi
CThreadData *Value; // eax
CThreadData *v6; // esi
int v7; // ecx
CThreadData *v8; // eax
void *v9; // eax
char *v10; // eax
int v11; // ecx
int v12; // eax
struct _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+Ch] [ebp-4h]

v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 28); /*0x1029277a*/
lpCriticalSection = (struct _RTL_CRITICAL_SECTION *)((char *)this + 28); /*0x1029277e*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x10292781*/
if ( a2 <= 0 || a2 >= *((_DWORD *)this + 3) ) /*0x10292797*/
{
LeaveCriticalSection(lpCriticalSection: v4); /*0x1029286b*/
return; /*0x1029286b*/
}
Value = (CThreadData *)TlsGetValue(dwTlsIndex: *(_DWORD *)this); /*0x1029279f*/
v6 = Value; /*0x102927a5*/
if ( Value == nullptr ) /*0x102927a9*/
{
v8 = (CThreadData *)CNoTrackObject::operator new(uBytes: 0x10u); /*0x102927c4*/
if ( v8 != nullptr ) /*0x102927cb*/
v6 = CThreadData::CThreadData(this: v8); /*0x102927d4*/
else
v6 = nullptr; /*0x102927d8*/
*((_DWORD *)v6 + 2) = 0; /*0x102927da*/
*((_DWORD *)v6 + 3) = 0; /*0x102927dd*/
*(_DWORD *)((char *)v6 + *((_DWORD *)this + 6)) = *((_DWORD *)this + 5); /*0x102927e6*/
*((_DWORD *)this + 5) = v6; /*0x102927e9*/
goto LABEL_11; /*0x102927e9*/
}
v7 = a2; /*0x102927ab*/
if ( a2 >= *((_DWORD *)Value + 2) && a3 != nullptr ) /*0x102927ba*/
{
LABEL_11:
v9 = *((void **)v6 + 3); /*0x102927ec*/
if ( v9 != nullptr ) /*0x102927f1*/
v10 = (char *)LocalReAlloc(hMem: v9, uBytes: 4 * *((_DWORD *)this + 3), uFlags: 2u); /*0x1029280d*/
else
v10 = (char *)LocalAlloc(uFlags: 0, uBytes: 4 * *((_DWORD *)this + 3)); /*0x102927fb*/
if ( v10 == nullptr ) /*0x10292815*/
{
LeaveCriticalSection(lpCriticalSection); /*0x1029281a*/
AfxThrowMemoryException(); /*0x10292820*/
}
v11 = *((_DWORD *)v6 + 2); /*0x10292825*/
*((_DWORD *)v6 + 3) = v10; /*0x10292828*/
memset(a1: &v10[4 * v11], Val: 0, Size: 4 * (*((_DWORD *)this + 3) - v11)); /*0x10292839*/
*((_DWORD *)v6 + 2) = *((_DWORD *)this + 3); /*0x10292845*/
TlsSetValue(dwTlsIndex: *(_DWORD *)this, lpTlsValue: v6); /*0x1029284a*/
v7 = a2; /*0x10292850*/
}
v12 = *((_DWORD *)v6 + 3); /*0x10292853*/
if ( v12 != 0 && v7 < *((_DWORD *)v6 + 2) ) /*0x1029285d*/
*(_DWORD *)(v12 + 4 * v7) = a3; /*0x10292862*/
LeaveCriticalSection(lpCriticalSection); /*0x10292868*/
}
