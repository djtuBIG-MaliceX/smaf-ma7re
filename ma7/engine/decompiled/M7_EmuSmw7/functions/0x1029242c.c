// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AllocSlot@CThreadSlotData@@QAEHXZ
// address: 0x1029242c
// end: 0x10292538
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CThreadSlotData::AllocSlot(CThreadSlotData *this)
{
int v2; // eax
int v3; // edi
_BYTE *v4; // ecx
int v5; // ebx
HGLOBAL v6; // eax
const void *v7; // esi
HGLOBAL v8; // eax
HGLOBAL hMem; // [esp+Ch] [ebp-8h]
char *hMema; // [esp+Ch] [ebp-8h]
struct _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+10h] [ebp-4h]

lpCriticalSection = (struct _RTL_CRITICAL_SECTION *)((char *)this + 28); /*0x1029243a*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x1029243d*/
v2 = *((_DWORD *)this + 1); /*0x10292443*/
v3 = *((_DWORD *)this + 2); /*0x10292446*/
if ( v3 >= v2 || (*(_BYTE *)(*((_DWORD *)this + 4) + 8 * v3) & 1) != 0 ) /*0x10292454*/
{
v3 = 1; /*0x1029245c*/
if ( v2 <= 1 ) /*0x1029245f*/
goto LABEL_8; /*0x1029245f*/
v4 = (_BYTE *)(*((_DWORD *)this + 4) + 8); /*0x10292464*/
do /*0x10292472*/
{
if ( (*v4 & 1) == 0 ) /*0x1029246a*/
break; /*0x1029246a*/
++v3; /*0x1029246c*/
v4 += 8; /*0x1029246d*/
}
while ( v3 < v2 ); /*0x10292472*/
if ( v3 >= v2 ) /*0x10292476*/
{
LABEL_8:
v5 = v2 + 32; /*0x1029247c*/
if ( *((_DWORD *)this + 4) != 0 ) /*0x10292484*/
{
hMem = GlobalHandle(pMem: *((LPCVOID *)this + 4)); /*0x1029249e*/
GlobalUnlock(hMem); /*0x102924a1*/
v6 = GlobalReAlloc(hMem, dwBytes: 8 * v5, uFlags: 0x2002u); /*0x102924b5*/
}
else
{
v6 = GlobalAlloc(uFlags: 2u, dwBytes: 8 * v5); /*0x1029248e*/
}
if ( v6 == nullptr ) /*0x102924bd*/
{
v7 = *((const void **)this + 4); /*0x102924bf*/
if ( v7 != nullptr ) /*0x102924c4*/
{
v8 = GlobalHandle(pMem: v7); /*0x102924c7*/
GlobalLock(hMem: v8); /*0x102924ce*/
}
LeaveCriticalSection(lpCriticalSection); /*0x102924d7*/
AfxThrowMemoryException(); /*0x102924dd*/
}
hMema = (char *)GlobalLock(hMem: v6); /*0x102924f4*/
memset(a1: &hMema[8 * *((_DWORD *)this + 1)], Val: 0, Size: 8 * (v5 - *((_DWORD *)this + 1))); /*0x102924fd*/
*((_DWORD *)this + 1) = v5; /*0x10292508*/
*((_DWORD *)this + 4) = hMema; /*0x1029250b*/
}
}
if ( v3 >= *((_DWORD *)this + 3) ) /*0x10292511*/
*((_DWORD *)this + 3) = v3 + 1; /*0x10292516*/
*(_DWORD *)(*((_DWORD *)this + 4) + 8 * v3) |= 1u; /*0x10292522*/
*((_DWORD *)this + 2) = v3 + 1; /*0x10292528*/
LeaveCriticalSection(lpCriticalSection); /*0x1029252b*/
return v3; /*0x10292533*/
}
