// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___isctype_mt
// address: 0x10287c54
// end: 0x10287ccb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __isctype_mt(_DWORD *a1, int CharType, int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax
int MultiByteStr; // [esp+0h] [ebp-4h] BYREF

MultiByteStr = v3; /*0x10287c57*/
if ( (unsigned int)(CharType + 1) <= 0x100 ) /*0x10287c67*/
{
v4 = *(unsigned __int16 *)(a1[18] + 2 * CharType); /*0x10287c6c*/
return a3 & v4; /*0x10287cc6*/
}
if ( *(char *)(a1[18] + 2 * BYTE1(CharType) + 1) >= 0 ) /*0x10287c86*/
{
LOWORD(MultiByteStr) = (unsigned __int8)CharType; /*0x10287c97*/
v5 = 1; /*0x10287ca0*/
}
else
{
*(_WORD *)((char *)&MultiByteStr + 1) = (unsigned __int8)CharType; /*0x10287c8a*/
LOBYTE(MultiByteStr) = BYTE1(CharType); /*0x10287c8d*/
v5 = 2; /*0x10287c94*/
}
result = __crtGetStringTypeA( /*0x10287cb4*/
dwInfoType: 1u,
lpMultiByteStr: (LPCCH)&MultiByteStr,
cbMultiByte: v5,
lpCharType: (LPWORD)&CharType + 1,
CodePage: a1[1],
Locale: a1[5],
a7: 1);
if ( result != 0 ) /*0x10287cbe*/
{
v4 = HIWORD(CharType); /*0x10287cc2*/
return a3 & v4; /*0x10287cc2*/
}
return result; /*0x10287cc0*/
}
