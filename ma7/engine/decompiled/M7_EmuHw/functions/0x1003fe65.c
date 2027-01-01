// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___mbtowc_mt
// address: 0x1003fe65
// end: 0x1003ff25
// pseudocode: provider-specific Hex-Rays C (not original source)

UINT __cdecl __mbtowc_mt(UINT *a1, LPWSTR lpWideCharStr, unsigned __int8 *lpMultiByteStr, UINT a4)
{
unsigned __int8 v4; // al
int v6; // eax

if ( lpMultiByteStr == nullptr || a4 == 0 ) /*0x1003fe77*/
return 0; /*0x1003fe77*/
v4 = *lpMultiByteStr; /*0x1003fe79*/
if ( *lpMultiByteStr == 0 ) /*0x1003fe7d*/
{
if ( lpWideCharStr != nullptr ) /*0x1003fe84*/
*lpWideCharStr = 0; /*0x1003fe86*/
return 0; /*0x1003fe8f*/
}
if ( a1[5] == 0 ) /*0x1003fe96*/
{
if ( lpWideCharStr != nullptr ) /*0x1003fe9d*/
*lpWideCharStr = v4; /*0x1003fea3*/
return 1; /*0x1003fea3*/
}
if ( *(char *)(a1[18] + 2 * v4 + 1) >= 0 ) /*0x1003feb6*/
{
if ( MultiByteToWideChar( /*0x1003ff10*/
CodePage: a1[1],
dwFlags: 9u,
(LPCCH)lpMultiByteStr,
cbMultiByte: 1,
lpWideCharStr,
cchWideChar: lpWideCharStr != nullptr) != 0 )
return 1; /*0x1003fea9*/
}
else
{
v6 = a1[10]; /*0x1003feb8*/
if ( v6 > 1 /*0x1003feed*/
&& (int)a4 >= v6
&& MultiByteToWideChar(
CodePage: a1[1],
dwFlags: 9u,
(LPCCH)lpMultiByteStr,
cbMultiByte: v6,
lpWideCharStr,
cchWideChar: lpWideCharStr != nullptr) != 0
|| a4 >= a1[10] && lpMultiByteStr[1] != 0 )
{
return a1[10]; /*0x1003fef2*/
}
}
*_errno() = 42; /*0x1003ff17*/
return -1; /*0x1003fe8b*/
}
