// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___isctype_mt
// address: 0x10041c73
// end: 0x10041cea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __isctype_mt(_DWORD *a1, int CharType, int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax
int MultiByteStr; // [esp+0h] [ebp-4h] BYREF

MultiByteStr = v3; /*0x10041c76*/
if ( (unsigned int)(CharType + 1) <= 0x100 ) /*0x10041c86*/
{
v4 = *(unsigned __int16 *)(a1[18] + 2 * CharType); /*0x10041c8b*/
return a3 & v4; /*0x10041ce5*/
}
if ( *(char *)(a1[18] + 2 * BYTE1(CharType) + 1) >= 0 ) /*0x10041ca5*/
{
LOWORD(MultiByteStr) = (unsigned __int8)CharType; /*0x10041cb6*/
v5 = 1; /*0x10041cbf*/
}
else
{
*(_WORD *)((char *)&MultiByteStr + 1) = (unsigned __int8)CharType; /*0x10041ca9*/
LOBYTE(MultiByteStr) = BYTE1(CharType); /*0x10041cac*/
v5 = 2; /*0x10041cb3*/
}
result = __crtGetStringTypeA( /*0x10041cd3*/
dwInfoType: 1u,
lpMultiByteStr: (LPCCH)&MultiByteStr,
cbMultiByte: v5,
lpCharType: (LPWORD)&CharType + 1,
CodePage: a1[1],
Locale: a1[5],
a7: 1);
if ( result != 0 ) /*0x10041cdd*/
{
v4 = HIWORD(CharType); /*0x10041ce1*/
return a3 & v4; /*0x10041ce1*/
}
return result; /*0x10041cdf*/
}
