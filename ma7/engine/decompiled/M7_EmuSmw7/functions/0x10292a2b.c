// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CThreadSlotData@@QAE@XZ
// address: 0x10292a2b
// end: 0x10292a82
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CThreadSlotData::~CThreadSlotData(CThreadSlotData *this)
{
struct CThreadData *v2; // eax
struct CThreadData *v3; // edi
HGLOBAL v4; // edi

v2 = *((struct CThreadData **)this + 5); /*0x10292a2e*/
if ( v2 != nullptr ) /*0x10292a34*/
{
do /*0x10292a47*/
{
v3 = *((struct CThreadData **)v2 + 1); /*0x10292a36*/
CThreadSlotData::DeleteValues(this, a2: v2, a3: nullptr); /*0x10292a3e*/
v2 = v3; /*0x10292a45*/
}
while ( v3 != nullptr ); /*0x10292a47*/
}
if ( *(_DWORD *)this != -1 ) /*0x10292a4e*/
TlsFree(dwTlsIndex: *(_DWORD *)this); /*0x10292a51*/
if ( *((_DWORD *)this + 4) != 0 ) /*0x10292a5c*/
{
v4 = GlobalHandle(pMem: *((LPCVOID *)this + 4)); /*0x10292a65*/
GlobalUnlock(hMem: v4); /*0x10292a68*/
GlobalFree(hMem: v4); /*0x10292a6f*/
}
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x10292a79*/
}
