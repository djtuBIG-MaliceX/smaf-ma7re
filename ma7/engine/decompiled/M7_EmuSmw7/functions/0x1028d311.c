// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Allocate@CAfxStringMgr@@UAEPAUCStringData@ATL@@HH@Z
// address: 0x1028d311
// end: 0x1028d34c
// pseudocode: provider-specific Hex-Rays C (not original source)

ATL::CStringData *__thiscall CAfxStringMgr::Allocate(CAfxStringMgr *this, int a2, int a3)
{
ATL::CStringData *result; // eax

if ( a2 < 0 ) /*0x1028d31b*/
return nullptr; /*0x1028d31b*/
result = (ATL::CStringData *)malloc(Size: a3 * (a2 + 1) + 16); /*0x1028d329*/
if ( result == nullptr ) /*0x1028d331*/
return nullptr; /*0x1028d333*/
*((_DWORD *)result + 1) = 0; /*0x1028d337*/
*(_DWORD *)result = this; /*0x1028d33b*/
*((_DWORD *)result + 3) = 1; /*0x1028d33d*/
*((_DWORD *)result + 2) = a2; /*0x1028d344*/
return result; /*0x1028d347*/
}
