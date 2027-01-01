// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___wctomb_mt
// address: 0x10288f16
// end: 0x10288f76
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __wctomb_mt(UINT *a1, LPSTR lpMultiByteStr, WCHAR WideCharStr)
{
CHAR *v3; // ecx
int result; // eax
int v5; // [esp-Ch] [ebp-10h]

v3 = lpMultiByteStr; /*0x10288f19*/
if ( lpMultiByteStr == nullptr ) /*0x10288f21*/
return 0; /*0x10288f25*/
if ( a1[5] == 0 ) /*0x10288f2d*/
{
if ( WideCharStr <= 0xFFu ) /*0x10288f37*/
{
*lpMultiByteStr = WideCharStr; /*0x10288f39*/
return 1; /*0x10288f3e*/
}
goto LABEL_8; /*0x10288f37*/
}
v5 = a1[10]; /*0x10288f45*/
lpMultiByteStr = nullptr; /*0x10288f48*/
result = WideCharToMultiByte( /*0x10288f56*/
CodePage: a1[1],
dwFlags: 0,
lpWideCharStr: &WideCharStr,
cchWideChar: 1,
lpMultiByteStr: v3,
cbMultiByte: v5,
lpDefaultChar: nullptr,
lpUsedDefaultChar: (LPBOOL)&lpMultiByteStr);
if ( result == 0 || lpMultiByteStr != nullptr ) /*0x10288f63*/
{
LABEL_8:
*_errno() = 42; /*0x10288f65*/
return -1; /*0x10288f70*/
}
return result; /*0x10288f73*/
}
