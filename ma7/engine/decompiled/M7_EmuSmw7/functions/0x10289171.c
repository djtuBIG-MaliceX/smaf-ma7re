// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___convertcp
// address: 0x10289171
// end: 0x1028933a
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl __convertcp(UINT CodePage, UINT a2, LPCCH lpMultiByteStr, int *a4, LPSTR a5, int a6)
{
int v6; // ebx
int v7; // esi
void *v8; // esp
WCHAR *v9; // ebx
void *v11; // eax
int v12; // eax
_BYTE v13[12]; // [esp+0h] [ebp-54h] BYREF
WCHAR *v14; // [esp+Ch] [ebp-48h]
int v15; // [esp+10h] [ebp-44h]
int cbMultiByte; // [esp+14h] [ebp-40h]
BOOL v17; // [esp+18h] [ebp-3Ch]
int v18; // [esp+1Ch] [ebp-38h]
void *Block; // [esp+20h] [ebp-34h]
struct _cpinfo CPInfo; // [esp+24h] [ebp-30h] BYREF
CPPEH_RECORD ms_exc; // [esp+3Ch] [ebp-18h]

Block = nullptr; /*0x10289187*/
v15 = 0; /*0x1028918a*/
v6 = *a4; /*0x10289190*/
cbMultiByte = *a4; /*0x10289192*/
v17 = false; /*0x10289195*/
if ( CodePage == a2 ) /*0x1028919e*/
{
v9 = v14; /*0x10289317*/
}
else
{
if ( GetCPInfo(CodePage, lpCPInfo: &CPInfo) && CPInfo.MaxCharSize == 1 && GetCPInfo(CodePage: a2, lpCPInfo: &CPInfo) ) /*0x102891c2*/
v17 = CPInfo.MaxCharSize == 1; /*0x102891ce*/
if ( v17 ) /*0x102891d8*/
{
if ( v6 == -1 ) /*0x102891dd*/
v7 = strlen(Str: lpMultiByteStr) + 1; /*0x102891ee*/
else
v7 = v6; /*0x102891df*/
v18 = v7; /*0x102891ef*/
}
else
{
v7 = v18; /*0x102891f4*/
}
if ( !v17 ) /*0x102891fa*/
{
v7 = MultiByteToWideChar( /*0x1028920d*/
CodePage,
dwFlags: 1u,
lpMultiByteStr,
cbMultiByte: v6,
lpWideCharStr: nullptr,
cchWideChar: 0);
v18 = v7; /*0x1028920f*/
if ( v7 == 0 ) /*0x10289214*/
return nullptr; /*0x10289214*/
}
v8 = alloca(2 * v7); /*0x10289222*/
ms_exc.old_esp = (DWORD)v13; /*0x10289227*/
v9 = (WCHAR *)v13; /*0x1028922a*/
v14 = (WCHAR *)v13; /*0x1028922c*/
memset(a1: v13, Val: 0, Size: 2 * v7); /*0x10289235*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1028923d*/
if ( v13 == nullptr ) /*0x1028925c*/
{
v9 = (WCHAR *)calloc(Count: 2u, Size: v7); /*0x10289268*/
if ( v9 == nullptr ) /*0x1028926c*/
return nullptr; /*0x10289270*/
v15 = 1; /*0x10289275*/
}
if ( MultiByteToWideChar(CodePage, dwFlags: 1u, lpMultiByteStr, cbMultiByte, lpWideCharStr: v9, cchWideChar: v7) != 0 ) /*0x10289291*/
{
if ( a5 != nullptr ) /*0x1028929a*/
{
if ( WideCharToMultiByte( /*0x102892b2*/
CodePage: a2,
dwFlags: 0,
lpWideCharStr: v9,
cchWideChar: v7,
lpMultiByteStr: a5,
cbMultiByte: a6,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr) != 0 )
Block = a5; /*0x102892b7*/
}
else if ( v17 /*0x102892d5*/
|| (v7 = WideCharToMultiByte(
CodePage: a2,
dwFlags: 0,
lpWideCharStr: v9,
cchWideChar: v7,
lpMultiByteStr: nullptr,
cbMultiByte: 0,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr)) != 0 )
{
v11 = calloc(Count: 1u, Size: v7); /*0x102892da*/
Block = v11; /*0x102892e1*/
if ( v11 != nullptr ) /*0x102892e6*/
{
v12 = WideCharToMultiByte( /*0x102892f2*/
CodePage: a2,
dwFlags: 0,
lpWideCharStr: v9,
cchWideChar: v7,
lpMultiByteStr: (LPSTR)v11,
cbMultiByte: v7,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
if ( v12 != 0 ) /*0x102892fa*/
{
if ( cbMultiByte != -1 ) /*0x1028930e*/
*a4 = v12; /*0x10289313*/
}
else
{
free(Block); /*0x102892ff*/
Block = nullptr; /*0x10289305*/
}
}
}
}
}
if ( v15 != 0 ) /*0x1028931d*/
free(Block: v9); /*0x10289320*/
return Block; /*0x10289329*/
}
