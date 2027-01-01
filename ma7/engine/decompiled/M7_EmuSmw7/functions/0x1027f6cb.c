// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AtlGetStringResourceImage@ATL@@YAPBUATLSTRINGRESOURCEIMAGE@1@PAUHINSTANCE__@@I@Z
// address: 0x1027f6cb
// end: 0x1027f6fa
// pseudocode: provider-specific Hex-Rays C (not original source)

const struct ATL::ATLSTRINGRESOURCEIMAGE *__cdecl ATL::AtlGetStringResourceImage(HINSTANCE hModule, unsigned int a2)
{
const struct ATL::ATLSTRINGRESOURCEIMAGE *result; // eax

result = (const struct ATL::ATLSTRINGRESOURCEIMAGE *)FindResourceA( /*0x1027f6dd*/
hModule,
lpName: (LPCSTR)(unsigned __int16)((a2 >> 4) + 1),
lpType: (LPCSTR)6);
if ( result != nullptr ) /*0x1027f6e5*/
return ATL::_AtlGetStringResourceImage(hModule, hResInfo: (HRSRC)result, a3: a2); /*0x1027f6f1*/
return result; /*0x1027f6e7*/
}
