// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtGetStringTypeA
// address: 0x10287a9a
// end: 0x10287c54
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

v7 = nullptr; /*0x10287aa6*/
if ( dword_10AB779C == 0 ) /*0x10287aae*/
{
if ( GetStringTypeW(dwInfoType: 1u, lpSrcStr: &SrcStr, cchSrc: 1, lpCharType: &CharType) ) /*0x10287abe*/
{
dword_10AB779C = 1; /*0x10287ac8*/
}
else if ( GetLastError() == 120 ) /*0x10287ad9*/
{
dword_10AB779C = 2; /*0x10287adb*/
}
}
if ( dword_10AB779C != 2 && dword_10AB779C != 0 ) /*0x10287af5*/
{
if ( dword_10AB779C == 1 ) /*0x10287afe*/
{
StringTypeW = false; /*0x10287b04*/
v20 = 0; /*0x10287b07*/
if ( CodePage == 0 ) /*0x10287b0d*/
CodePage = dword_10AB7790; /*0x10287b14*/
v8 = MultiByteToWideChar( /*0x10287b38*/
CodePage,
dwFlags: 8 * (a7 != 0) + 1,
lpMultiByteStr,
cbMultiByte,
lpWideCharStr: nullptr,
cchWideChar: 0);
v18[4] = v8; /*0x10287b3a*/
if ( v8 != 0 ) /*0x10287b3f*/
{
v9 = alloca(2 * v8); /*0x10287b54*/
ms_exc.old_esp = (DWORD)v18; /*0x10287b59*/
v10 = (WCHAR *)v18; /*0x10287b5c*/
v18[3] = v18; /*0x10287b5e*/
memset(a1: v18, Val: 0, Size: 2 * v8); /*0x10287b65*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x10287b6d*/
if ( v18 != nullptr ) /*0x10287b8a*/
{
LABEL_15:
v11 = MultiByteToWideChar( /*0x10287ba3*/
CodePage,
dwFlags: 1u,
lpMultiByteStr,
cbMultiByte,
lpWideCharStr: v10,
cchWideChar: v8);
if ( v11 != 0 ) /*0x10287bb8*/
StringTypeW = GetStringTypeW(dwInfoType, lpSrcStr: v10, cchSrc: v11, lpCharType); /*0x10287bc8*/
if ( v20 != 0 ) /*0x10287bcf*/
free(Block: v10); /*0x10287bd2*/
return StringTypeW; /*0x10287bdb*/
}
v10 = (WCHAR *)calloc(Count: 2u, Size: v8); /*0x10287b96*/
if ( v10 != nullptr ) /*0x10287b9a*/
{
v20 = 1; /*0x10287b9c*/
goto LABEL_15; /*0x10287b9c*/
}
}
}
return false; /*0x10287c05*/
}
v13 = Locale; /*0x10287bdd*/
if ( Locale == 0 ) /*0x10287be2*/
v13 = dword_10AB7780; /*0x10287be4*/
v14 = CodePage; /*0x10287bea*/
if ( CodePage == 0 ) /*0x10287bef*/
v14 = dword_10AB7790; /*0x10287bf1*/
v15 = __ansicp(Locale: v13); /*0x10287bf8*/
if ( v15 == -1 ) /*0x10287c01*/
return false; /*0x10287c01*/
if ( v15 != v14 ) /*0x10287c09*/
{
v16 = (const CHAR *)__convertcp(CodePage: v14, a2: v15, lpMultiByteStr, a4: (int)&cbMultiByte, a5: nullptr, a6: 0); /*0x10287c18*/
v7 = (CHAR *)v16; /*0x10287c20*/
if ( v16 == nullptr ) /*0x10287c24*/
return false; /*0x10287c24*/
lpMultiByteStr = v16; /*0x10287c26*/
}
StringTypeA = GetStringTypeA(Locale: v13, dwInfoType, lpSrcStr: lpMultiByteStr, cchSrc: cbMultiByte, lpCharType); /*0x10287c3c*/
if ( v7 != nullptr ) /*0x10287c40*/
free(Block: v7); /*0x10287c43*/
return StringTypeA; /*0x10287c4b*/
}
