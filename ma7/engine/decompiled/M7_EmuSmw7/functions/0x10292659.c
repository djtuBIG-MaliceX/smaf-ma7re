// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxInitLocalData@@YGXPAUHINSTANCE__@@@Z
// address: 0x10292659
// end: 0x1029266b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxInitLocalData(HINSTANCE a1)
{
CThreadSlotData *v1; // esi
struct _RTL_CRITICAL_SECTION *v2; // edi
int i; // ecx
int v4; // eax

if ( _afxThreadData != nullptr ) /*0x10292661*/
{
v1 = _afxThreadData; /*0x10292580*/
v2 = (struct _RTL_CRITICAL_SECTION *)((char *)_afxThreadData + 28); /*0x10292582*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)_afxThreadData + 28)); /*0x10292586*/
for ( i = 1; i < *((_DWORD *)v1 + 3); ++i ) /*0x10292592*/
{
v4 = *((_DWORD *)v1 + 4) + 8 * i; /*0x10292597*/
if ( *(_DWORD *)(v4 + 4) == 0 && (*(_BYTE *)v4 & 1) != 0 ) /*0x102925a3*/
*(_DWORD *)(v4 + 4) = a1; /*0x102925a9*/
}
LeaveCriticalSection(lpCriticalSection: v2); /*0x102925b3*/
}
}
