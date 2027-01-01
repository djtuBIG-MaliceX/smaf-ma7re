// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CThreadSlotData@@QAE@XZ
// address: 0x102926cc
// end: 0x1029270e
// pseudocode: provider-specific Hex-Rays C (not original source)

CThreadSlotData *__thiscall CThreadSlotData::CThreadSlotData(CThreadSlotData *this)
{
DWORD v2; // eax

*((_DWORD *)this + 5) = 0; /*0x102926d1*/
*((_DWORD *)this + 6) = 0; /*0x102926d4*/
*((_DWORD *)this + 6) = 4; /*0x102926d7*/
*((_DWORD *)this + 1) = 0; /*0x102926de*/
*((_DWORD *)this + 2) = 1; /*0x102926e1*/
*((_DWORD *)this + 3) = 0; /*0x102926e8*/
*((_DWORD *)this + 4) = 0; /*0x102926eb*/
v2 = TlsAlloc(); /*0x102926ee*/
*(_DWORD *)this = v2; /*0x102926f7*/
if ( v2 == -1 ) /*0x102926f9*/
AfxThrowMemoryException(); /*0x102926fb*/
InitializeCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)((char *)this + 28)); /*0x10292704*/
return this; /*0x1029270c*/
}
