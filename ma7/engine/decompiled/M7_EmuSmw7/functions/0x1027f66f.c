// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AtlGetStringResourceImage@ATL@@YAPBUATLSTRINGRESOURCEIMAGE@1@PAUHINSTANCE__@@PAUHRSRC__@@I@Z
// address: 0x1027f66f
// end: 0x1027f6cb
// pseudocode: provider-specific Hex-Rays C (not original source)

const struct ATL::ATLSTRINGRESOURCEIMAGE *__cdecl ATL::_AtlGetStringResourceImage(
HINSTANCE hModule,
HRSRC hResInfo,
char a3)
{
const struct ATL::ATLSTRINGRESOURCEIMAGE *result; // eax
_WORD *v4; // esi
unsigned int v5; // eax
int v6; // ecx

result = (const struct ATL::ATLSTRINGRESOURCEIMAGE *)LoadResource(hModule, hResInfo); /*0x1027f678*/
if ( result != nullptr )
{
v4 = LockResource(hResData: result); /*0x1027f68c*/
if ( v4 == nullptr ) /*0x1027f690*/
return nullptr; /*0x1027f690*/
v5 = (unsigned int)v4 + SizeofResource(hModule, hResInfo); /*0x1027f6a5*/
v6 = a3 & 0xF; /*0x1027f6a7*/
if ( (a3 & 0xF) != 0 ) /*0x1027f6aa*/
{
while ( (unsigned int)v4 < v5 ) /*0x1027f6ae*/
{
--v6; /*0x1027f6b0*/
v4 += (unsigned __int16)*v4 + 1; /*0x1027f6b4*/
if ( v6 == 0 ) /*0x1027f6b8*/
goto LABEL_7; /*0x1027f6b8*/
}
return nullptr; /*0x1027f6ae*/
}
LABEL_7:
if ( (unsigned int)v4 >= v5 ) /*0x1027f6bc*/
return nullptr; /*0x1027f694*/
return *v4 != 0 ? (const struct ATL::ATLSTRINGRESOURCEIMAGE *)v4 : nullptr;
}
return result; /*0x1027f682*/
}
