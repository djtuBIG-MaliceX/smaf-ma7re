// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setmbcp_lk
// address: 0x1003f28d
// end: 0x1003f41d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _setmbcp_lk(UINT CodePage)
{
int v1; // edx
unsigned int i; // eax
BYTE *v3; // ecx
BYTE v4; // dl
unsigned int k; // eax
_BYTE *v6; // ebx
unsigned int v7; // eax
_BYTE *j; // esi
unsigned __int8 v9; // dl
unsigned int v10; // edi
char v11; // dl
int v12; // eax
int v13; // ecx
_DWORD *v14; // ecx
unsigned int m; // eax
int v16; // ecx
unsigned int v18; // [esp+Ch] [ebp-1Ch]
struct _cpinfo CPInfo; // [esp+10h] [ebp-18h] BYREF
int v20; // [esp+24h] [ebp-4h]

v20 = dword_1021F118; /*0x1003f2a1*/
if ( CodePage != 0 ) /*0x1003f2a5*/
{
v1 = 0; /*0x1003f2ab*/
for ( i = 0; i < 60; i += 12 ) /*0x1003f2ad*/
{
if ( dword_1021F550[i] == CodePage ) /*0x1003f2b5*/
{
memset(&byte_10239B20, 0, 0x100u); /*0x1003f326*/
v18 = 0; /*0x1003f32e*/
unk_10239C20 = 0; /*0x1003f331*/
v6 = (char *)&unk_1021F560 + 48 * v1; /*0x1003f332*/
do /*0x1003f375*/
{
LOBYTE(v7) = *v6; /*0x1003f338*/
for ( j = v6; (_BYTE)v7 != 0; LOBYTE(v7) = *j ) /*0x1003f33a*/
{
v9 = j[1]; /*0x1003f33e*/
if ( v9 == 0 ) /*0x1003f343*/
break; /*0x1003f343*/
v7 = (unsigned __int8)v7; /*0x1003f345*/
v10 = v9; /*0x1003f348*/
if ( (unsigned __int8)v7 <= (unsigned int)v9 ) /*0x1003f34d*/
{
v11 = byte_1021F548[v18]; /*0x1003f352*/
do /*0x1003f361*/
byte_10239B21[v7++] |= v11; /*0x1003f358*/
while ( v7 <= v10 ); /*0x1003f361*/
}
j += 2; /*0x1003f364*/
}
++v18; /*0x1003f36b*/
v6 += 8; /*0x1003f36e*/
}
while ( v18 < 4 ); /*0x1003f375*/
::CodePage = CodePage; /*0x1003f37a*/
dword_10239B0C = 1; /*0x1003f37f*/
v12 = CPtoLCID(a1: CodePage); /*0x1003f389*/
v14 = (_DWORD *)((char *)&unk_1021F554 + v13); /*0x1003f38e*/
*(_DWORD *)&word_10239C30 = *v14; /*0x1003f39b*/
*(_DWORD *)&algn_10239C32[2] = v14[1]; /*0x1003f39c*/
Locale = v12; /*0x1003f39d*/
*(_DWORD *)&algn_10239C32[6] = v14[2]; /*0x1003f3a2*/
goto LABEL_31; /*0x1003f3a3*/
}
++v1; /*0x1003f2ba*/
}
if ( GetCPInfo(CodePage, lpCPInfo: &CPInfo) ) /*0x1003f2c7*/
{
memset(&byte_10239B20, 0, 0x100u); /*0x1003f2e4*/
unk_10239C20 = 0; /*0x1003f2e6*/
::CodePage = CodePage; /*0x1003f2e7*/
Locale = 0; /*0x1003f2ed*/
if ( CPInfo.MaxCharSize <= 1 ) /*0x1003f2f3*/
{
dword_10239B0C = 0; /*0x1003f3e5*/
}
else
{
if ( CPInfo.LeadByte[0] != 0 ) /*0x1003f2fd*/
{
v3 = &CPInfo.LeadByte[1]; /*0x1003f303*/
do /*0x1003f3b7*/
{
v4 = *v3; /*0x1003f306*/
if ( *v3 == 0 ) /*0x1003f30a*/
break; /*0x1003f30a*/
for ( k = *(v3 - 1); k <= v4; ++k ) /*0x1003f310*/
byte_10239B21[k] |= 4u; /*0x1003f3a5*/
v3 += 2; /*0x1003f3b2*/
}
while ( *(v3 - 1) != 0 ); /*0x1003f3b7*/
}
for ( m = 1; m < 0xFF; ++m ) /*0x1003f3c0*/
byte_10239B21[m] |= 8u; /*0x1003f3c2*/
Locale = CPtoLCID(a1: CodePage); /*0x1003f3d8*/
dword_10239B0C = v16; /*0x1003f3dd*/
}
*(_DWORD *)&word_10239C30 = 0; /*0x1003f3f2*/
*(_DWORD *)&algn_10239C32[2] = 0; /*0x1003f3f3*/
*(_DWORD *)&algn_10239C32[6] = 0; /*0x1003f3f4*/
goto LABEL_31; /*0x1003f3f5*/
}
if ( dword_10238910 != 0 ) /*0x1003f3fd*/
goto LABEL_30; /*0x1003f3fd*/
return -1; /*0x1003f40d*/
}
else
{
LABEL_30:
setSBCS(); /*0x1003f3ff*/
LABEL_31:
setSBUpLow(); /*0x1003f404*/
return 0; /*0x1003f409*/
}
}
