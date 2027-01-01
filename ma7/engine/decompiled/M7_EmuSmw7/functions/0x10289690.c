// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___tolower_mt
// address: 0x10289690
// end: 0x10289758
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __tolower_mt(int *MultiByteStr, int CharType)
{
int v2; // ebx
int *v3; // esi
int v4; // eax
int v5; // eax
int v6; // eax
int result; // eax
unsigned __int16 v8; // ax
WCHAR DestStr; // [esp+Ch] [ebp-4h] BYREF

v2 = CharType; /*0x10289695*/
v3 = MultiByteStr; /*0x10289699*/
if ( MultiByteStr[5] != 0 && (MultiByteStr[9] == 0 || (unsigned int)CharType > 0x7F) )
{
if ( (unsigned int)CharType >= 0x100
|| (MultiByteStr[10] <= 1
? (v4 = *(_BYTE *)(MultiByteStr[18] + 2 * CharType) & 1)
: (v4 = __isctype_mt(a1: MultiByteStr, CharType, a3: 1)),
v4 != 0) )
{
if ( *(char *)(v3[18] + 2 * BYTE1(v2) + 1) >= 0 ) /*0x102896f0*/
{
LOWORD(MultiByteStr) = (unsigned __int8)v2; /*0x10289701*/
v5 = 1; /*0x10289708*/
}
else
{
LOBYTE(MultiByteStr) = BYTE1(v2); /*0x102896f4*/
*(_WORD *)((char *)&MultiByteStr + 1) = (unsigned __int8)v2; /*0x102896f7*/
v5 = 2; /*0x102896fe*/
}
v6 = __crtLCMapStringA( /*0x10289721*/
Locale: v3[5],
dwMapFlags: 0x100u,
lpMultiByteStr: (LPCCH)&MultiByteStr,
cbMultiByte: v5,
lpDestStr: &DestStr,
cchDest: 3,
CodePage: v3[1],
a8: 1);
if ( v6 != 0 ) /*0x1028972b*/
{
if ( v6 == 1 ) /*0x1028972f*/
return (unsigned __int8)DestStr; /*0x10289731*/
LOBYTE(v8) = 0; /*0x1028973b*/
HIBYTE(v8) = DestStr; /*0x1028973d*/
return HIBYTE(DestStr) | v8; /*0x10289735*/
}
}
return v2; /*0x10289751*/
}
if ( CharType < 65 ) /*0x10289747*/
return v2; /*0x10289747*/
result = CharType + 32; /*0x1028974c*/
if ( CharType > 90 ) /*0x1028974f*/
return v2; /*0x1028974f*/
return result; /*0x10289753*/
}
