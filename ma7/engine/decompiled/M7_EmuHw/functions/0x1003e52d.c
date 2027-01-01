// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtGetEnvironmentStringsA
// address: 0x1003e52d
// end: 0x1003e64f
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

v0 = dword_102388F8; /*0x1003e52f*/
v1 = nullptr; /*0x1003e53e*/
EnvironmentStringsW = nullptr; /*0x1003e540*/
if ( dword_102388F8 == 0 ) /*0x1003e547*/
{
EnvironmentStringsW = GetEnvironmentStringsW(); /*0x1003e54b*/
if ( EnvironmentStringsW != nullptr ) /*0x1003e54f*/
{
dword_102388F8 = 1; /*0x1003e551*/
LABEL_8:
if ( EnvironmentStringsW != nullptr || (EnvironmentStringsW = GetEnvironmentStringsW()) != nullptr ) /*0x1003e585*/
{
for ( i = EnvironmentStringsW; *i != 0; ++i ) /*0x1003e58c*/
{
do /*0x1003e593*/
++i; /*0x1003e58e*/
while ( *i != 0 ); /*0x1003e593*/
}
cchWideChar = i - EnvironmentStringsW + 1; /*0x1003e5af*/
v4 = WideCharToMultiByte( /*0x1003e5b3*/
CodePage: 0,
dwFlags: 0,
lpWideCharStr: EnvironmentStringsW,
cchWideChar,
lpMultiByteStr: nullptr,
cbMultiByte: 0,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
v5 = v4; /*0x1003e5b5*/
if ( v4 != 0 ) /*0x1003e5b9*/
{
v6 = (CHAR *)malloc(Size: v4); /*0x1003e5bc*/
Block = v6; /*0x1003e5c4*/
if ( v6 != nullptr ) /*0x1003e5c8*/
{
if ( WideCharToMultiByte( /*0x1003e5d9*/
CodePage: 0,
dwFlags: 0,
lpWideCharStr: EnvironmentStringsW,
cchWideChar,
lpMultiByteStr: v6,
cbMultiByte: v5,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr) == 0 )
{
free(Block); /*0x1003e5df*/
Block = nullptr; /*0x1003e5e5*/
}
v1 = Block; /*0x1003e5e9*/
}
}
FreeEnvironmentStringsW(penv: EnvironmentStringsW); /*0x1003e5ee*/
return v1; /*0x1003e5f6*/
}
return nullptr; /*0x1003e602*/
}
if ( GetLastError() == 120 ) /*0x1003e566*/
{
v0 = 2; /*0x1003e568*/
dword_102388F8 = 2; /*0x1003e56a*/
}
else
{
v0 = dword_102388F8; /*0x1003e571*/
}
}
if ( v0 == 1 ) /*0x1003e579*/
goto LABEL_8; /*0x1003e579*/
if ( v0 != 2 && v0 != 0 ) /*0x1003e5fe*/
return nullptr; /*0x1003e5fe*/
EnvironmentStrings = GetEnvironmentStrings(); /*0x1003e604*/
v9 = EnvironmentStrings; /*0x1003e60a*/
if ( EnvironmentStrings == nullptr ) /*0x1003e60e*/
return nullptr; /*0x1003e60e*/
for ( ; *EnvironmentStrings != 0; ++EnvironmentStrings ) /*0x1003e612*/
{
do /*0x1003e617*/
++EnvironmentStrings; /*0x1003e614*/
while ( *EnvironmentStrings != 0 ); /*0x1003e617*/
}
v10 = EnvironmentStrings - v9 + 1; /*0x1003e621*/
v11 = malloc(Size: v10); /*0x1003e624*/
v12 = v11; /*0x1003e629*/
if ( v11 != nullptr ) /*0x1003e62e*/
memcpy_0(a1: v11, Src: v9, Size: v10); /*0x1003e637*/
else
v12 = nullptr; /*0x1003e630*/
FreeEnvironmentStringsA(penv: v9); /*0x1003e640*/
return (CHAR *)v12; /*0x1003e648*/
}
