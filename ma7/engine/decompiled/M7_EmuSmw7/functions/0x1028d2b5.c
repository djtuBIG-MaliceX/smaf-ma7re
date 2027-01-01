// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxLoadString@@YGHIPADI@Z
// address: 0x1028d2b5
// end: 0x1028d300
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxLoadString(unsigned int a1, LPSTR lpMultiByteStr, unsigned int a3)
{
AFX_MODULE_STATE *ModuleState; // eax
const struct ATL::ATLSTRINGRESOURCEIMAGE *StringResourceImage; // eax
int result; // eax

if ( lpMultiByteStr == nullptr ) /*0x1028d2bf*/
return 0; /*0x1028d2bf*/
ModuleState = AfxGetModuleState(); /*0x1028d2c1*/
StringResourceImage = ATL::AtlGetStringResourceImage(hModule: *((HINSTANCE *)ModuleState + 3), a2: a1); /*0x1028d2ce*/
if ( StringResourceImage == nullptr ) /*0x1028d2d7*/
{
*lpMultiByteStr = 0; /*0x1028d2d9*/
return 0; /*0x1028d2dd*/
}
result = WideCharToMultiByte( /*0x1028d2f2*/
CodePage: 0,
dwFlags: 0,
lpWideCharStr: (LPCWCH)StringResourceImage + 1,
cchWideChar: *(unsigned __int16 *)StringResourceImage,
lpMultiByteStr,
cbMultiByte: a3 - 1,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
lpMultiByteStr[result] = 0; /*0x1028d2f8*/
return result; /*0x1028d2fb*/
}
