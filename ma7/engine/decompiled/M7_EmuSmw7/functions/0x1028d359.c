// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Reallocate@CAfxStringMgr@@UAEPAUCStringData@ATL@@PAU23@HH@Z
// address: 0x1028d359
// end: 0x1028d388
// pseudocode: provider-specific Hex-Rays C (not original source)

ATL::CStringData *__thiscall CAfxStringMgr::Reallocate(CAfxStringMgr *this, ATL::CStringData *Block, int a3, int a4)
{
ATL::CStringData *result; // eax

if ( a3 < 0 ) /*0x1028d360*/
return nullptr; /*0x1028d360*/
result = (ATL::CStringData *)realloc(Block, Size: a4 * (a3 + 1) + 16); /*0x1028d372*/
if ( result == nullptr ) /*0x1028d37b*/
return nullptr; /*0x1028d37d*/
*((_DWORD *)result + 2) = a3; /*0x1028d381*/
return result; /*0x1028d384*/
}
