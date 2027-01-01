// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _setSBUpLow
// address: 0x1003f101
// end: 0x1003f28d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int setSBUpLow()
{
unsigned int i; // eax
BYTE v1; // al
BYTE *v2; // edx
unsigned int v3; // ecx
BYTE *v4; // edx
unsigned int result; // eax
WORD v6; // cx
char v7; // cl
char v8; // cl
WORD CharType[256]; // [esp+4h] [ebp-518h] BYREF
WCHAR v10[128]; // [esp+204h] [ebp-318h] BYREF
WCHAR DestStr[128]; // [esp+304h] [ebp-218h] BYREF
CHAR MultiByteStr[256]; // [esp+404h] [ebp-118h] BYREF
struct _cpinfo CPInfo; // [esp+504h] [ebp-18h] BYREF
int v14; // [esp+518h] [ebp-4h]

v14 = dword_1021F118; /*0x1003f10f*/
if ( GetCPInfo(CodePage: CodePage, lpCPInfo: &CPInfo) ) /*0x1003f11d*/
{
for ( i = 0; i < 0x100; ++i ) /*0x1003f131*/
MultiByteStr[i] = i; /*0x1003f133*/
v1 = CPInfo.LeadByte[0]; /*0x1003f13f*/
MultiByteStr[0] = 32; /*0x1003f144*/
if ( CPInfo.LeadByte[0] != 0 ) /*0x1003f14b*/
{
v2 = &CPInfo.LeadByte[1]; /*0x1003f14e*/
do /*0x1003f17f*/
{
v3 = *v2; /*0x1003f152*/
if ( v1 <= v3 ) /*0x1003f15a*/
memset(&MultiByteStr[v1], 0x20u, v3 - v1 + 1); /*0x1003f170*/
v4 = v2 + 1; /*0x1003f179*/
v1 = *v4; /*0x1003f17a*/
v2 = v4 + 1; /*0x1003f17c*/
}
while ( v1 != 0 ); /*0x1003f17f*/
}
__crtGetStringTypeA( /*0x1003f1a2*/
dwInfoType: 1u,
lpMultiByteStr: MultiByteStr,
cbMultiByte: 256,
lpCharType: CharType,
CodePage: CodePage,
Locale: Locale,
a7: 0);
__crtLCMapStringA( /*0x1003f1c6*/
Locale: Locale,
dwMapFlags: 0x100u,
lpMultiByteStr: MultiByteStr,
cbMultiByte: 256,
lpDestStr: DestStr,
cchDest: 256,
CodePage: CodePage,
a8: 0);
__crtLCMapStringA( /*0x1003f1ee*/
Locale: Locale,
dwMapFlags: 0x200u,
lpMultiByteStr: MultiByteStr,
cbMultiByte: 256,
lpDestStr: v10,
cchDest: 256,
CodePage: CodePage,
a8: 0);
result = 0; /*0x1003f1f6*/
while ( 1 ) /*0x1003f1f8*/
{
v6 = CharType[result]; /*0x1003f1f8*/
if ( (v6 & 1) != 0 ) /*0x1003f203*/
{
byte_10239B21[result] |= 0x10u; /*0x1003f205*/
v7 = *((_BYTE *)DestStr + result); /*0x1003f20c*/
}
else
{
if ( (v6 & 2) == 0 ) /*0x1003f21e*/
{
byte_10239C40[result] = 0; /*0x1003f230*/
goto LABEL_16; /*0x1003f230*/
}
byte_10239B21[result] |= 0x20u; /*0x1003f220*/
v7 = *((_BYTE *)v10 + result); /*0x1003f227*/
}
byte_10239C40[result] = v7; /*0x1003f213*/
LABEL_16:
if ( ++result >= 0x100 ) /*0x1003f23a*/
return result; /*0x1003f23a*/
}
}
for ( result = 0; result < 0x100; ++result ) /*0x1003f23e*/
{
if ( result >= 0x41 && result <= 0x5A ) /*0x1003f248*/
{
byte_10239B21[result] |= 0x10u; /*0x1003f24a*/
v8 = result + 32; /*0x1003f253*/
LABEL_22:
byte_10239C40[result] = v8; /*0x1003f256*/
continue; /*0x1003f25c*/
}
if ( result >= 0x61 && result <= 0x7A ) /*0x1003f266*/
{
byte_10239B21[result] |= 0x20u; /*0x1003f268*/
v8 = result - 32; /*0x1003f271*/
goto LABEL_22; /*0x1003f274*/
}
byte_10239C40[result] = 0; /*0x1003f276*/
}
return result; /*0x1003f282*/
}
