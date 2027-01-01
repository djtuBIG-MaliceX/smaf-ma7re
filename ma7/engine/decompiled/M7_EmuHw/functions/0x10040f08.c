// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtGetStringTypeA
// address: 0x10040f08
// end: 0x100410c2
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl __crtGetStringTypeA(
DWORD dwInfoType,
LPCCH lpMultiByteStr,
int cbMultiByte,
LPWORD lpCharType,
int CodePage,
LCID Locale,
int a7)
{
CHAR *v7; // esi
int v8; // edi
void *v9; // esp
WCHAR *v10; // esi
int v11; // eax
LCID v13; // ebx
UINT v14; // edi
UINT v15; // eax
const CHAR *v16; // eax
BOOL StringTypeA; // edi
_DWORD v18[5]; // [esp+0h] [ebp-38h] BYREF
BOOL StringTypeW; // [esp+14h] [ebp-24h]
int v20; // [esp+18h] [ebp-20h]
WORD CharType; // [esp+1Ch] [ebp-1Ch] BYREF
CPPEH_RECORD ms_exc; // [esp+20h] [ebp-18h]

v7 = nullptr; /*0x10040f14*/
if ( dword_102389D0 == 0 ) /*0x10040f1c*/
{
if ( GetStringTypeW(dwInfoType: 1u, lpSrcStr: &SrcStr, cchSrc: 1, lpCharType: &CharType) ) /*0x10040f2c*/
{
dword_102389D0 = 1; /*0x10040f36*/
}
else if ( GetLastError() == 120 ) /*0x10040f47*/
{
dword_102389D0 = 2; /*0x10040f49*/
}
}
if ( dword_102389D0 != 2 && dword_102389D0 != 0 ) /*0x10040f63*/
{
if ( dword_102389D0 == 1 ) /*0x10040f6c*/
{
StringTypeW = false; /*0x10040f72*/
v20 = 0; /*0x10040f75*/
if ( CodePage == 0 ) /*0x10040f7b*/
CodePage = dword_102389C8; /*0x10040f82*/
v8 = MultiByteToWideChar( /*0x10040fa6*/
CodePage,
dwFlags: 8 * (a7 != 0) + 1,
lpMultiByteStr,
cbMultiByte,
lpWideCharStr: nullptr,
cchWideChar: 0);
v18[4] = v8; /*0x10040fa8*/
if ( v8 != 0 ) /*0x10040fad*/
{
v9 = alloca(2 * v8); /*0x10040fc2*/
ms_exc.old_esp = (DWORD)v18; /*0x10040fc7*/
v10 = (WCHAR *)v18; /*0x10040fca*/
v18[3] = v18; /*0x10040fcc*/
memset(a1: v18, Val: 0, Size: 2 * v8); /*0x10040fd3*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x10040fdb*/
if ( v18 != nullptr ) /*0x10040ff8*/
{
LABEL_15:
v11 = MultiByteToWideChar( /*0x10041011*/
CodePage,
dwFlags: 1u,
lpMultiByteStr,
cbMultiByte,
lpWideCharStr: v10,
cchWideChar: v8);
if ( v11 != 0 ) /*0x10041026*/
StringTypeW = GetStringTypeW(dwInfoType, lpSrcStr: v10, cchSrc: v11, lpCharType); /*0x10041036*/
if ( v20 != 0 ) /*0x1004103d*/
free(Block: v10); /*0x10041040*/
return StringTypeW; /*0x10041049*/
}
v10 = (WCHAR *)calloc(Count: 2u, Size: v8); /*0x10041004*/
if ( v10 != nullptr ) /*0x10041008*/
{
v20 = 1; /*0x1004100a*/
goto LABEL_15; /*0x1004100a*/
}
}
}
return false; /*0x10041073*/
}
v13 = Locale; /*0x1004104b*/
if ( Locale == 0 ) /*0x10041050*/
v13 = dword_102389B8; /*0x10041052*/
v14 = CodePage; /*0x10041058*/
if ( CodePage == 0 ) /*0x1004105d*/
v14 = dword_102389C8; /*0x1004105f*/
v15 = __ansicp(Locale: v13); /*0x10041066*/
if ( v15 == -1 ) /*0x1004106f*/
return false; /*0x1004106f*/
if ( v15 != v14 ) /*0x10041077*/
{
v16 = (const CHAR *)__convertcp(CodePage: v14, a2: v15, lpMultiByteStr, a4: (int)&cbMultiByte, a5: nullptr, a6: 0); /*0x10041086*/
v7 = (CHAR *)v16; /*0x1004108e*/
if ( v16 == nullptr ) /*0x10041092*/
return false; /*0x10041092*/
lpMultiByteStr = v16; /*0x10041094*/
}
StringTypeA = GetStringTypeA(Locale: v13, dwInfoType, lpSrcStr: lpMultiByteStr, cchSrc: cbMultiByte, lpCharType); /*0x100410aa*/
if ( v7 != nullptr ) /*0x100410ae*/
free(Block: v7); /*0x100410b1*/
return StringTypeA; /*0x100410b9*/
}
