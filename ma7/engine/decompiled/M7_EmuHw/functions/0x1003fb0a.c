// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___wctomb_mt
// address: 0x1003fb0a
// end: 0x1003fb6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __wctomb_mt(UINT *a1, LPSTR lpMultiByteStr, WCHAR WideCharStr)
{
CHAR *v3; // ecx
int result; // eax
int v5; // [esp-Ch] [ebp-10h]

v3 = lpMultiByteStr; /*0x1003fb0d*/
if ( lpMultiByteStr == nullptr ) /*0x1003fb15*/
return 0; /*0x1003fb19*/
if ( a1[5] == 0 ) /*0x1003fb21*/
{
if ( WideCharStr <= 0xFFu ) /*0x1003fb2b*/
{
*lpMultiByteStr = WideCharStr; /*0x1003fb2d*/
return 1; /*0x1003fb32*/
}
goto LABEL_8; /*0x1003fb2b*/
}
v5 = a1[10]; /*0x1003fb39*/
lpMultiByteStr = nullptr; /*0x1003fb3c*/
result = WideCharToMultiByte( /*0x1003fb4a*/
CodePage: a1[1],
dwFlags: 0,
lpWideCharStr: &WideCharStr,
cchWideChar: 1,
lpMultiByteStr: v3,
cbMultiByte: v5,
lpDefaultChar: nullptr,
lpUsedDefaultChar: (LPBOOL)&lpMultiByteStr);
if ( result == 0 || lpMultiByteStr != nullptr ) /*0x1003fb57*/
{
LABEL_8:
*_errno() = 42; /*0x1003fb59*/
return -1; /*0x1003fb64*/
}
return result; /*0x1003fb67*/
}
