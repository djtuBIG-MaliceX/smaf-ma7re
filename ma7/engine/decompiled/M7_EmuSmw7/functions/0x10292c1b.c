// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1AFX_MODULE_STATE@@UAE@XZ
// address: 0x10292c1b
// end: 0x10292c89
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(AFX_MODULE_STATE *this)
{
void (__thiscall ***v2)(_DWORD, int); // ecx
_DWORD *v3; // edi
int v4; // ecx

*(_DWORD *)this = &AFX_MODULE_STATE::`vftable'; /*0x10292c2d*/
v2 = *((void (__thiscall ****)(_DWORD, int))this + 1041); /*0x10292c33*/
if ( v2 != nullptr ) /*0x10292c3f*/
(**v2)(a1: v2, a2: 1); /*0x10292c45*/
v3 = (_DWORD *)((char *)this + 4204); /*0x10292c47*/
v4 = *((_DWORD *)this + 1051); /*0x10292c4d*/
if ( v4 != 0 ) /*0x10292c51*/
{
(*(void (__thiscall **)(int, char *))(*(_DWORD *)v4 + 12))(a1: v4, a2: (char *)this + 4168); /*0x10292c5c*/
if ( *v3 != 0 ) /*0x10292c63*/
(*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v3 + 4))(a1: *v3, a2: 1); /*0x10292c69*/
}
CThreadLocalObject::~CThreadLocalObject(this: (AFX_MODULE_STATE *)((char *)this + 4208)); /*0x10292c76*/
}
