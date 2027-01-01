// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1_AFX_HTMLHELP_STATE@@UAE@XZ
// address: 0x1028d719
// end: 0x1028d72e
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall _AFX_HTMLHELP_STATE::~_AFX_HTMLHELP_STATE(_AFX_HTMLHELP_STATE *this)
{
HMODULE v1; // ecx
BOOL result; // eax

*(_DWORD *)this = &_AFX_HTMLHELP_STATE::`vftable'; /*0x1028d719*/
v1 = *((HMODULE *)this + 1); /*0x1028d71f*/
if ( v1 != nullptr ) /*0x1028d724*/
return FreeLibrary(hLibModule: v1); /*0x1028d727*/
return result; /*0x1028d72d*/
}
