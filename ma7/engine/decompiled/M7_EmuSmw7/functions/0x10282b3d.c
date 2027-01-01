// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _setSBUpLow
// address: 0x10282b3d
// end: 0x10282cc9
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

if ( GetCPInfo(CodePage: CodePage, lpCPInfo: &CPInfo) ) /*0x10282b59*/
{
for ( i = 0; i < 0x100; ++i ) /*0x10282b6d*/
MultiByteStr[i] = i; /*0x10282b6f*/
v1 = CPInfo.LeadByte[0]; /*0x10282b7b*/
MultiByteStr[0] = 32; /*0x10282b80*/
if ( CPInfo.LeadByte[0] != 0 ) /*0x10282b87*/
{
v2 = &CPInfo.LeadByte[1]; /*0x10282b8a*/
do /*0x10282bbb*/
{
v3 = *v2; /*0x10282b8e*/
if ( v1 <= v3 ) /*0x10282b96*/
memset(&MultiByteStr[v1], 0x20u, v3 - v1 + 1); /*0x10282bac*/
v4 = v2 + 1; /*0x10282bb5*/
v1 = *v4; /*0x10282bb6*/
v2 = v4 + 1; /*0x10282bb8*/
}
while ( v1 != 0 ); /*0x10282bbb*/
}
__crtGetStringTypeA( /*0x10282bde*/
dwInfoType: 1u,
lpMultiByteStr: MultiByteStr,
cbMultiByte: 256,
lpCharType: CharType,
CodePage: CodePage,
Locale: Locale,
a7: 0);
__crtLCMapStringA( /*0x10282c02*/
Locale: Locale,
dwMapFlags: 0x100u,
lpMultiByteStr: MultiByteStr,
cbMultiByte: 256,
lpDestStr: DestStr,
cchDest: 256,
CodePage: CodePage,
a8: 0);
__crtLCMapStringA( /*0x10282c2a*/
Locale: Locale,
dwMapFlags: 0x200u,
lpMultiByteStr: MultiByteStr,
cbMultiByte: 256,
lpDestStr: v10,
cchDest: 256,
CodePage: CodePage,
a8: 0);
result = 0; /*0x10282c32*/
while ( 1 ) /*0x10282c34*/
{
v6 = CharType[result]; /*0x10282c34*/
if ( (v6 & 1) != 0 ) /*0x10282c3f*/
{
byte_10AB8AE1[result] |= 0x10u; /*0x10282c41*/
v7 = *((_BYTE *)DestStr + result); /*0x10282c48*/
}
else
{
if ( (v6 & 2) == 0 ) /*0x10282c5a*/
{
byte_10AB8C00[result] = 0; /*0x10282c6c*/
goto LABEL_16; /*0x10282c6c*/
}
byte_10AB8AE1[result] |= 0x20u; /*0x10282c5c*/
v7 = *((_BYTE *)v10 + result); /*0x10282c63*/
}
byte_10AB8C00[result] = v7; /*0x10282c4f*/
LABEL_16:
if ( ++result >= 0x100 ) /*0x10282c76*/
return result; /*0x10282c76*/
}
}
for ( result = 0; result < 0x100; ++result ) /*0x10282c7a*/
{
if ( result >= 0x41 && result <= 0x5A ) /*0x10282c84*/
{
byte_10AB8AE1[result] |= 0x10u; /*0x10282c86*/
v8 = result + 32; /*0x10282c8f*/
LABEL_22:
byte_10AB8C00[result] = v8; /*0x10282c92*/
continue; /*0x10282c98*/
}
if ( result >= 0x61 && result <= 0x7A ) /*0x10282ca2*/
{
byte_10AB8AE1[result] |= 0x20u; /*0x10282ca4*/
v8 = result - 32; /*0x10282cad*/
goto LABEL_22; /*0x10282cb0*/
}
byte_10AB8C00[result] = 0; /*0x10282cb2*/
}
return result; /*0x10282cbe*/
}
