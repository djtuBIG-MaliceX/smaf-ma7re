// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1_AFX_THREAD_STATE@@UAE@XZ
// address: 0x10292be6
// end: 0x10292c1b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)
{
HHOOK v2; // eax
void *v3; // esi

v2 = *((HHOOK *)this + 11); /*0x10292be9*/
*(_DWORD *)this = &_AFX_THREAD_STATE::`vftable'; /*0x10292bf5*/
if ( v2 != nullptr ) /*0x10292bfb*/
UnhookWindowsHookEx(hhk: v2); /*0x10292bfe*/
if ( *((_DWORD *)this + 10) != 0 ) /*0x10292c05*/
UnhookWindowsHookEx(hhk: *((HHOOK *)this + 10)); /*0x10292c08*/
v3 = *((void **)this + 3); /*0x10292c0a*/
if ( v3 != nullptr ) /*0x10292c0f*/
free(Block: v3); /*0x10292c12*/
}
