// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___convertcp
// address: 0x100422b9
// end: 0x10042482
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
int v21; // [esp+38h] [ebp-1Ch]
CPPEH_RECORD ms_exc; // [esp+3Ch] [ebp-18h]

v21 = dword_1021F118; /*0x100422ca*/
Block = nullptr; /*0x100422cf*/
v15 = 0; /*0x100422d2*/
v6 = *a4; /*0x100422d8*/
cbMultiByte = *a4; /*0x100422da*/
v17 = false; /*0x100422dd*/
if ( CodePage == a2 ) /*0x100422e6*/
{
v9 = v14; /*0x1004245f*/
}
else
{
if ( GetCPInfo(CodePage, lpCPInfo: &CPInfo) && CPInfo.MaxCharSize == 1 && GetCPInfo(CodePage: a2, lpCPInfo: &CPInfo) ) /*0x1004230a*/
v17 = CPInfo.MaxCharSize == 1; /*0x10042316*/
if ( v17 ) /*0x10042320*/
{
if ( v6 == -1 ) /*0x10042325*/
v7 = strlen(Str: lpMultiByteStr) + 1; /*0x10042336*/
else
v7 = v6; /*0x10042327*/
v18 = v7; /*0x10042337*/
}
else
{
v7 = v18; /*0x1004233c*/
}
if ( !v17 ) /*0x10042342*/
{
v7 = MultiByteToWideChar( /*0x10042355*/
CodePage,
dwFlags: 1u,
lpMultiByteStr,
cbMultiByte: v6,
lpWideCharStr: nullptr,
cchWideChar: 0);
v18 = v7; /*0x10042357*/
if ( v7 == 0 ) /*0x1004235c*/
return nullptr; /*0x1004235c*/
}
v8 = alloca(2 * v7); /*0x1004236a*/
ms_exc.old_esp = (DWORD)v13; /*0x1004236f*/
v9 = (WCHAR *)v13; /*0x10042372*/
v14 = (WCHAR *)v13; /*0x10042374*/
memset(a1: v13, Val: 0, Size: 2 * v7); /*0x1004237d*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x10042385*/
if ( v13 == nullptr ) /*0x100423a4*/
{
v9 = (WCHAR *)calloc(Count: 2u, Size: v7); /*0x100423b0*/
if ( v9 == nullptr ) /*0x100423b4*/
return nullptr; /*0x100423b8*/
v15 = 1; /*0x100423bd*/
}
if ( MultiByteToWideChar(CodePage, dwFlags: 1u, lpMultiByteStr, cbMultiByte, lpWideCharStr: v9, cchWideChar: v7) != 0 ) /*0x100423d9*/
{
if ( a5 != nullptr ) /*0x100423e2*/
{
if ( WideCharToMultiByte( /*0x100423fa*/
CodePage: a2,
dwFlags: 0,
lpWideCharStr: v9,
cchWideChar: v7,
lpMultiByteStr: a5,
cbMultiByte: a6,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr) != 0 )
Block = a5; /*0x100423ff*/
}
else if ( v17 /*0x1004241d*/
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
v11 = calloc(Count: 1u, Size: v7); /*0x10042422*/
Block = v11; /*0x10042429*/
if ( v11 != nullptr ) /*0x1004242e*/
{
v12 = WideCharToMultiByte( /*0x1004243a*/
CodePage: a2,
dwFlags: 0,
lpWideCharStr: v9,
cchWideChar: v7,
lpMultiByteStr: (LPSTR)v11,
cbMultiByte: v7,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
if ( v12 != 0 ) /*0x10042442*/
{
if ( cbMultiByte != -1 ) /*0x10042456*/
*a4 = v12; /*0x1004245b*/
}
else
{
free(Block); /*0x10042447*/
Block = nullptr; /*0x1004244d*/
}
}
}
}
}
if ( v15 != 0 ) /*0x10042465*/
free(Block: v9); /*0x10042468*/
return Block; /*0x10042471*/
}
