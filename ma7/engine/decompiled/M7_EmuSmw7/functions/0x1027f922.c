// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_18
// address: 0x1027f922
// end: 0x1027f97b
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// MFC 3.1-14.0 32bit
int __thiscall unknown_libname_18(ATL::CSimpleStringT<char, 0> *this, HINSTANCE hModule, unsigned int a3)
{
int result; // eax
unsigned __int16 *v4; // esi
int BaseTypeLength; // ebx
CHAR *v6; // eax

result = (int)ATL::AtlGetStringResourceImage(hModule, a2: a3); /*0x1027f930*/
v4 = (unsigned __int16 *)result; /*0x1027f935*/
if ( result != 0 ) /*0x1027f93b*/
{
BaseTypeLength = ATL::ChTraitsCRT<char>::GetBaseTypeLength( /*0x1027f951*/
lpWideCharStr: (LPCWCH)(result + 2),
cchWideChar: *(unsigned __int16 *)result);
v6 = ATL::CSimpleStringT<char,0>::PrepareWrite(this, a2: BaseTypeLength); /*0x1027f954*/
ATL::ChTraitsCRT<char>::ConvertToBaseType( /*0x1027f960*/
lpMultiByteStr: v6,
cbMultiByte: BaseTypeLength,
lpWideCharStr: v4 + 1,
cchWideChar: *v4);
ATL::CSimpleStringT<char,0>::SetLength(this, a2: BaseTypeLength); /*0x1027f96c*/
return 1; /*0x1027f974*/
}
return result; /*0x1027f976*/
}
