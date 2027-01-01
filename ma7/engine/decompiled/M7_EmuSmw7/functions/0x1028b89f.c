// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetErrorMessage@CSimpleException@@UAEHPADIPAI@Z
// address: 0x1028b89f
// end: 0x1028b8ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CSimpleException::GetErrorMessage(
CHAR *this,
LPSTR lpString1,
unsigned int iMaxLength,
unsigned int *a4)
{
if ( lpString1 == nullptr || iMaxLength == 0 ) /*0x1028b8b2*/
return 0; /*0x1028b8e7*/
if ( a4 != nullptr ) /*0x1028b8ba*/
*a4 = 0; /*0x1028b8bc*/
if ( *((_DWORD *)this + 3) == 0 ) /*0x1028b8c1*/
CSimpleException::InitString((CSimpleException *)this); /*0x1028b8c5*/
if ( *((_DWORD *)this + 4) != 0 ) /*0x1028b8cd*/
lstrcpynA(lpString1, lpString2: this + 20, iMaxLength); /*0x1028b8d8*/
else
*lpString1 = 0; /*0x1028b8e0*/
return *((_DWORD *)this + 4); /*0x1028b8e9*/
}
