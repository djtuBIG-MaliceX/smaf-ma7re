// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setmbcp_lk
// address: 0x10282d38
// end: 0x10282ec8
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

if ( CodePage != 0 ) /*0x10282d50*/
{
v1 = 0; /*0x10282d56*/
for ( i = 0; i < 60; i += 12 ) /*0x10282d58*/
{
if ( dword_10798A28[i] == CodePage ) /*0x10282d60*/
{
memset(&byte_10AB8AE0, 0, 0x100u); /*0x10282dd1*/
v18 = 0; /*0x10282dd9*/
unk_10AB8BE0 = 0; /*0x10282ddc*/
v6 = (char *)&unk_10798A38 + 48 * v1; /*0x10282ddd*/
do /*0x10282e20*/
{
LOBYTE(v7) = *v6; /*0x10282de3*/
for ( j = v6; (_BYTE)v7 != 0; LOBYTE(v7) = *j ) /*0x10282de5*/
{
v9 = j[1]; /*0x10282de9*/
if ( v9 == 0 ) /*0x10282dee*/
break; /*0x10282dee*/
v7 = (unsigned __int8)v7; /*0x10282df0*/
v10 = v9; /*0x10282df3*/
if ( (unsigned __int8)v7 <= (unsigned int)v9 ) /*0x10282df8*/
{
v11 = byte_10798A20[v18]; /*0x10282dfd*/
do /*0x10282e0c*/
byte_10AB8AE1[v7++] |= v11; /*0x10282e03*/
while ( v7 <= v10 ); /*0x10282e0c*/
}
j += 2; /*0x10282e0f*/
}
++v18; /*0x10282e16*/
v6 += 8; /*0x10282e19*/
}
while ( v18 < 4 ); /*0x10282e20*/
::CodePage = CodePage; /*0x10282e25*/
dword_10AB8ACC = 1; /*0x10282e2a*/
v12 = CPtoLCID(a1: CodePage); /*0x10282e34*/
v14 = (_DWORD *)((char *)&unk_10798A2C + v13); /*0x10282e39*/
*(_DWORD *)&word_10AB8BF0 = *v14; /*0x10282e46*/
*(_DWORD *)&algn_10AB8BF2[2] = v14[1]; /*0x10282e47*/
Locale = v12; /*0x10282e48*/
*(_DWORD *)&algn_10AB8BF2[6] = v14[2]; /*0x10282e4d*/
goto LABEL_31; /*0x10282e4e*/
}
++v1; /*0x10282d65*/
}
if ( GetCPInfo(CodePage, lpCPInfo: &CPInfo) ) /*0x10282d72*/
{
memset(&byte_10AB8AE0, 0, 0x100u); /*0x10282d8f*/
unk_10AB8BE0 = 0; /*0x10282d91*/
::CodePage = CodePage; /*0x10282d92*/
Locale = 0; /*0x10282d98*/
if ( CPInfo.MaxCharSize <= 1 ) /*0x10282d9e*/
{
dword_10AB8ACC = 0; /*0x10282e90*/
}
else
{
if ( CPInfo.LeadByte[0] != 0 ) /*0x10282da8*/
{
v3 = &CPInfo.LeadByte[1]; /*0x10282dae*/
do /*0x10282e62*/
{
v4 = *v3; /*0x10282db1*/
if ( *v3 == 0 ) /*0x10282db5*/
break; /*0x10282db5*/
for ( k = *(v3 - 1); k <= v4; ++k ) /*0x10282dbb*/
byte_10AB8AE1[k] |= 4u; /*0x10282e50*/
v3 += 2; /*0x10282e5d*/
}
while ( *(v3 - 1) != 0 ); /*0x10282e62*/
}
for ( m = 1; m < 0xFF; ++m ) /*0x10282e6b*/
byte_10AB8AE1[m] |= 8u; /*0x10282e6d*/
Locale = CPtoLCID(a1: CodePage); /*0x10282e83*/
dword_10AB8ACC = v16; /*0x10282e88*/
}
*(_DWORD *)&word_10AB8BF0 = 0; /*0x10282e9d*/
*(_DWORD *)&algn_10AB8BF2[2] = 0; /*0x10282e9e*/
*(_DWORD *)&algn_10AB8BF2[6] = 0; /*0x10282e9f*/
goto LABEL_31; /*0x10282ea0*/
}
if ( dword_10AB7498 != 0 ) /*0x10282ea8*/
goto LABEL_30; /*0x10282ea8*/
return -1; /*0x10282eb8*/
}
else
{
LABEL_30:
setSBCS(); /*0x10282eaa*/
LABEL_31:
setSBUpLow(); /*0x10282eaf*/
return 0; /*0x10282eb4*/
}
}
