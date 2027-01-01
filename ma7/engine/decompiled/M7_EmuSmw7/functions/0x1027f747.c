// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ConvertToBaseType@?$ChTraitsCRT@D@ATL@@SAXPADHPB_WH@Z
// address: 0x1027f747
// end: 0x1027f76a
// pseudocode: provider-specific Hex-Rays C (not original source)

static void __cdecl ATL::ChTraitsCRT<char>::ConvertToBaseType(
LPSTR lpMultiByteStr,
int cbMultiByte,
LPCWCH lpWideCharStr,
int cchWideChar)
{
UINT v4; // eax

v4 = ((int (__stdcall *)())ATL::g_pfnGetThreadACP)(); /*0x1027f75c*/
WideCharToMultiByte( /*0x1027f763*/
CodePage: v4,
dwFlags: 0,
lpWideCharStr,
cchWideChar,
lpMultiByteStr,
cbMultiByte,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
}
