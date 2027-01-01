// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___mbtowc_mt
// address: 0x102888c4
// end: 0x10288984
// pseudocode: provider-specific Hex-Rays C (not original source)

UINT __cdecl __mbtowc_mt(UINT *a1, LPWSTR lpWideCharStr, unsigned __int8 *lpMultiByteStr, UINT a4)
{
unsigned __int8 v4; // al
int v6; // eax

if ( lpMultiByteStr == nullptr || a4 == 0 ) /*0x102888d6*/
return 0; /*0x102888d6*/
v4 = *lpMultiByteStr; /*0x102888d8*/
if ( *lpMultiByteStr == 0 ) /*0x102888dc*/
{
if ( lpWideCharStr != nullptr ) /*0x102888e3*/
*lpWideCharStr = 0; /*0x102888e5*/
return 0; /*0x102888ee*/
}
if ( a1[5] == 0 ) /*0x102888f5*/
{
if ( lpWideCharStr != nullptr ) /*0x102888fc*/
*lpWideCharStr = v4; /*0x10288902*/
return 1; /*0x10288902*/
}
if ( *(char *)(a1[18] + 2 * v4 + 1) >= 0 ) /*0x10288915*/
{
if ( MultiByteToWideChar( /*0x1028896f*/
CodePage: a1[1],
dwFlags: 9u,
(LPCCH)lpMultiByteStr,
cbMultiByte: 1,
lpWideCharStr,
cchWideChar: lpWideCharStr != nullptr) != 0 )
return 1; /*0x10288908*/
}
else
{
v6 = a1[10]; /*0x10288917*/
if ( v6 > 1 /*0x1028894c*/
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
return a1[10]; /*0x10288951*/
}
}
*_errno() = 42; /*0x10288976*/
return -1; /*0x102888ea*/
}
