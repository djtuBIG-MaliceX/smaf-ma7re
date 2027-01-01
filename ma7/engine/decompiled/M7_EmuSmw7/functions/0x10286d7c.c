// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtGetEnvironmentStringsA
// address: 0x10286d7c
// end: 0x10286e9e
// pseudocode: provider-specific Hex-Rays C (not original source)

CHAR *__crtGetEnvironmentStringsA()
{
int v0; // eax
CHAR *v1; // ebx
WCHAR *EnvironmentStringsW; // esi
WCHAR *i; // eax
size_t v4; // eax
int v5; // ebp
CHAR *v6; // eax
LPCH EnvironmentStrings; // eax
LPCH v9; // esi
size_t v10; // ebp
void *v11; // eax
void *v12; // edi
CHAR *Block; // [esp+10h] [ebp-8h]
int cchWideChar; // [esp+14h] [ebp-4h]

v0 = dword_10AB7768; /*0x10286d7e*/
v1 = nullptr; /*0x10286d8d*/
EnvironmentStringsW = nullptr; /*0x10286d8f*/
if ( dword_10AB7768 == 0 ) /*0x10286d96*/
{
EnvironmentStringsW = GetEnvironmentStringsW(); /*0x10286d9a*/
if ( EnvironmentStringsW != nullptr ) /*0x10286d9e*/
{
dword_10AB7768 = 1; /*0x10286da0*/
LABEL_8:
if ( EnvironmentStringsW != nullptr || (EnvironmentStringsW = GetEnvironmentStringsW()) != nullptr ) /*0x10286dd4*/
{
for ( i = EnvironmentStringsW; *i != 0; ++i ) /*0x10286ddb*/
{
do /*0x10286de2*/
++i; /*0x10286ddd*/
while ( *i != 0 ); /*0x10286de2*/
}
cchWideChar = i - EnvironmentStringsW + 1; /*0x10286dfe*/
v4 = WideCharToMultiByte( /*0x10286e02*/
CodePage: 0,
dwFlags: 0,
lpWideCharStr: EnvironmentStringsW,
cchWideChar,
lpMultiByteStr: nullptr,
cbMultiByte: 0,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
v5 = v4; /*0x10286e04*/
if ( v4 != 0 ) /*0x10286e08*/
{
v6 = (CHAR *)malloc(Size: v4); /*0x10286e0b*/
Block = v6; /*0x10286e13*/
if ( v6 != nullptr ) /*0x10286e17*/
{
if ( WideCharToMultiByte( /*0x10286e28*/
CodePage: 0,
dwFlags: 0,
lpWideCharStr: EnvironmentStringsW,
cchWideChar,
lpMultiByteStr: v6,
cbMultiByte: v5,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr) == 0 )
{
free(Block); /*0x10286e2e*/
Block = nullptr; /*0x10286e34*/
}
v1 = Block; /*0x10286e38*/
}
}
FreeEnvironmentStringsW(penv: EnvironmentStringsW); /*0x10286e3d*/
return v1; /*0x10286e45*/
}
return nullptr; /*0x10286e51*/
}
if ( GetLastError() == 120 ) /*0x10286db5*/
{
v0 = 2; /*0x10286db7*/
dword_10AB7768 = 2; /*0x10286db9*/
}
else
{
v0 = dword_10AB7768; /*0x10286dc0*/
}
}
if ( v0 == 1 ) /*0x10286dc8*/
goto LABEL_8; /*0x10286dc8*/
if ( v0 != 2 && v0 != 0 ) /*0x10286e4d*/
return nullptr; /*0x10286e4d*/
EnvironmentStrings = GetEnvironmentStrings(); /*0x10286e53*/
v9 = EnvironmentStrings; /*0x10286e59*/
if ( EnvironmentStrings == nullptr ) /*0x10286e5d*/
return nullptr; /*0x10286e5d*/
for ( ; *EnvironmentStrings != 0; ++EnvironmentStrings ) /*0x10286e61*/
{
do /*0x10286e66*/
++EnvironmentStrings; /*0x10286e63*/
while ( *EnvironmentStrings != 0 ); /*0x10286e66*/
}
v10 = EnvironmentStrings - v9 + 1; /*0x10286e70*/
v11 = malloc(Size: v10); /*0x10286e73*/
v12 = v11; /*0x10286e78*/
if ( v11 != nullptr ) /*0x10286e7d*/
memcpy(a1: v11, Src: v9, Size: v10); /*0x10286e86*/
else
v12 = nullptr; /*0x10286e7f*/
FreeEnvironmentStringsA(penv: v9); /*0x10286e8f*/
return (CHAR *)v12; /*0x10286e97*/
}
