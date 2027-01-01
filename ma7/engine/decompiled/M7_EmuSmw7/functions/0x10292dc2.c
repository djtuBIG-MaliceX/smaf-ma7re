// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0AFX_MODULE_THREAD_STATE@@QAE@XZ
// address: 0x10292dc2
// end: 0x10292de9
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_THREAD_STATE *__thiscall AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)
{
*(_DWORD *)this = &AFX_MODULE_THREAD_STATE::`vftable'; /*0x10292dc4*/
*((_DWORD *)this + 2) = 0; /*0x10292dca*/
*((_DWORD *)this + 3) = 0; /*0x10292dce*/
*((_DWORD *)this + 17) = -1; /*0x10292dd2*/
*((_DWORD *)this + 30) = -1; /*0x10292dd6*/
*((_DWORD *)this + 3) = 104; /*0x10292dda*/
*((_DWORD *)this + 10) = AfxThrowMemoryException; /*0x10292de1*/
return this; /*0x10292de8*/
}
