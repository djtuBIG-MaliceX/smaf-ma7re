// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxLoadLangDLL@@YAPAUHINSTANCE__@@PBDK@Z
// address: 0x102918a0
// end: 0x1029191f
// pseudocode: provider-specific Hex-Rays C (not original source)

HINSTANCE __cdecl _AfxLoadLangDLL(char *Format, LCID String1)
{
HINSTANCE result; // eax
CHAR LibFileName[276]; // [esp+0h] [ebp-118h] BYREF

if ( String1 == 2048 ) /*0x102918bb*/
{
lstrcpyA(lpString1: (LPSTR)&String1, lpString2: "LOC"); /*0x102918c3*/
}
else
{
result = (HINSTANCE)GetLocaleInfoA(Locale: String1, LCType: 3u, lpLCData: (LPSTR)&String1, cchData: 4); /*0x10291906*/
if ( result == nullptr ) /*0x1029190e*/
return result; /*0x1029190e*/
}
if ( (unsigned int)_snprintf(Buffer: LibFileName, BufferCount: 0x112u, Format, &String1) > 0x111 ) /*0x102918e9*/
return nullptr; /*0x10291912*/
else
return LoadLibraryA(lpLibFileName: LibFileName); /*0x102918f6*/
}
