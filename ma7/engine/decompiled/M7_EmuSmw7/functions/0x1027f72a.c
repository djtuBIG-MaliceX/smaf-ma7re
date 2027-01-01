// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetBaseTypeLength@?$ChTraitsCRT@D@ATL@@SAHPB_WH@Z
// address: 0x1027f72a
// end: 0x1027f747
// pseudocode: provider-specific Hex-Rays C (not original source)

static int __cdecl ATL::ChTraitsCRT<char>::GetBaseTypeLength(LPCWCH lpWideCharStr, int cchWideChar)
{
UINT v2; // eax

v2 = ((int (__stdcall *)())ATL::g_pfnGetThreadACP)(); /*0x1027f739*/
return WideCharToMultiByte( /*0x1027f746*/
CodePage: v2,
dwFlags: 0,
lpWideCharStr,
cchWideChar,
lpMultiByteStr: nullptr,
cbMultiByte: 0,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
}
