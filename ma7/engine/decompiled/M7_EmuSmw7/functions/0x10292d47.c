// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0AFX_MODULE_STATE@@QAE@H@Z
// address: 0x10292d47
// end: 0x10292da7
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_STATE *__thiscall AFX_MODULE_STATE::AFX_MODULE_STATE(AFX_MODULE_STATE *this, char a2)
{
struct AFX_MODULE_STATE *result; // eax
_DWORD *v3; // ecx

result = this; /*0x10292d47*/
*(_DWORD *)this = &AFX_MODULE_STATE::`vftable'; /*0x10292d4b*/
*((_DWORD *)this + 7) = 0; /*0x10292d51*/
*((_DWORD *)this + 8) = 0; /*0x10292d54*/
*((_DWORD *)this + 9) = 0; /*0x10292d57*/
*((_DWORD *)this + 10) = 0; /*0x10292d5a*/
v3 = (_DWORD *)((char *)this + 4156); /*0x10292d5d*/
*v3 = 0; /*0x10292d63*/
v3[1] = 0; /*0x10292d65*/
*((_DWORD *)result + 1043) = -1; /*0x10292d6e*/
*((_DWORD *)result + 1044) = 0; /*0x10292d72*/
*((_DWORD *)result + 1049) = 0; /*0x10292d75*/
*((_DWORD *)result + 1050) = 0; /*0x10292d78*/
*((_DWORD *)result + 10) = 28; /*0x10292d7f*/
*((_DWORD *)result + 8) = 20; /*0x10292d86*/
*((_DWORD *)result + 6) = 0; /*0x10292d8d*/
*((_BYTE *)result + 20) = a2; /*0x10292d90*/
*((_DWORD *)result + 12) = 1; /*0x10292d93*/
*((_DWORD *)result + 1040) = 24; /*0x10292d9a*/
return result; /*0x10292da4*/
}
