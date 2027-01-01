// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CMapPtrToPtr@@QAE@H@Z
// address: 0x1028bd51
// end: 0x1028bd7f
// pseudocode: provider-specific Hex-Rays C (not original source)

CMapPtrToPtr *__thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this, int a2)
{
CMapPtrToPtr *result; // eax
int v3; // ecx

result = this; /*0x1028bd51*/
v3 = a2; /*0x1028bd53*/
*(_DWORD *)result = &CMapPtrToPtr::`vftable'; /*0x1028bd5b*/
if ( a2 <= 0 ) /*0x1028bd61*/
v3 = 10; /*0x1028bd65*/
*((_DWORD *)result + 1) = 0; /*0x1028bd66*/
*((_DWORD *)result + 2) = 17; /*0x1028bd69*/
*((_DWORD *)result + 3) = 0; /*0x1028bd70*/
*((_DWORD *)result + 4) = 0; /*0x1028bd73*/
*((_DWORD *)result + 5) = 0; /*0x1028bd76*/
*((_DWORD *)result + 6) = v3; /*0x1028bd79*/
return result; /*0x1028bd7c*/
}
