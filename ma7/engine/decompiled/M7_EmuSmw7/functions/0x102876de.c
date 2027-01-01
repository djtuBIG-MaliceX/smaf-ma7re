// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtLCMapStringA
// address: 0x102876de
// end: 0x10287a9a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __crtLCMapStringA(
int Locale,
DWORD dwMapFlags,
LPCCH lpMultiByteStr,
int cbMultiByte,
LPWSTR lpDestStr,
int cchDest,
int CodePage,
int a8)
{
int v8; // ecx
LPCCH v9; // eax
int v10; // edi
int v11; // esi
void *v12; // esp
int v13; // eax
void *v14; // esp
int v15; // eax
CHAR *v17; // edi
UINT v18; // eax
const CHAR *v19; // eax
int v20; // eax
void *v21; // esp
CHAR *v22; // eax
int v23; // esi
_DWORD v24[5]; // [esp+0h] [ebp-54h] BYREF
UINT v25; // [esp+14h] [ebp-40h]
int v26; // [esp+18h] [ebp-3Ch]
int v27; // [esp+1Ch] [ebp-38h]
int v28; // [esp+20h] [ebp-34h]
int v29; // [esp+24h] [ebp-30h]
int v30; // [esp+28h] [ebp-2Ch]
LPCSTR lpSrcStr; // [esp+2Ch] [ebp-28h]
size_t Size; // [esp+30h] [ebp-24h] BYREF
LPWSTR v33; // [esp+34h] [ebp-20h]
LPWSTR lpWideCharStr; // [esp+38h] [ebp-1Ch]
CPPEH_RECORD ms_exc; // [esp+3Ch] [ebp-18h]

if ( dword_10AB7798 == 0 ) /*0x102876f2*/
{
if ( LCMapStringW(Locale: 0, dwMapFlags: 0x100u, lpSrcStr: &SrcStr, cchSrc: 1, lpDestStr: nullptr, cchDest: 0) != 0 ) /*0x1028770d*/
{
dword_10AB7798 = 1; /*0x1028770f*/
}
else if ( GetLastError() == 120 ) /*0x10287720*/
{
dword_10AB7798 = 2; /*0x10287722*/
}
}
if ( cbMultiByte > 0 ) /*0x1028772f*/
{
v8 = cbMultiByte; /*0x10287731*/
v9 = lpMultiByteStr; /*0x10287734*/
while ( 1 ) /*0x10287737*/
{
--v8; /*0x10287737*/
if ( *v9 == 0 ) /*0x1028773a*/
break; /*0x1028773a*/
++v9; /*0x1028773c*/
if ( v8 == 0 ) /*0x1028773f*/
{
v8 = -1; /*0x10287741*/
break; /*0x10287741*/
}
}
cbMultiByte += -1 - v8; /*0x10287744*/
}
if ( dword_10AB7798 != 2 && dword_10AB7798 != 0 ) /*0x1028775c*/
{
if ( dword_10AB7798 == 1 ) /*0x10287765*/
{
v10 = 0; /*0x1028776b*/
v30 = 0; /*0x1028776d*/
v27 = 0; /*0x10287770*/
v28 = 0; /*0x10287773*/
if ( CodePage == 0 ) /*0x10287779*/
CodePage = dword_10AB7790; /*0x10287780*/
v11 = MultiByteToWideChar( /*0x102877a4*/
CodePage,
dwFlags: 8 * (a8 != 0) + 1,
lpMultiByteStr,
cbMultiByte,
lpWideCharStr: nullptr,
cchWideChar: 0);
v29 = v11; /*0x102877a6*/
if ( v11 != 0 ) /*0x102877ab*/
{
v12 = alloca(2 * v11); /*0x102877c1*/
ms_exc.old_esp = (DWORD)v24; /*0x102877c6*/
lpWideCharStr = (LPWSTR)v24; /*0x102877cb*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x102877ce*/
if ( v24 != nullptr ) /*0x102877f2*/
{
LABEL_21:
if ( MultiByteToWideChar(CodePage, dwFlags: 1u, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar: v11) != 0 ) /*0x10287827*/
{
v13 = LCMapStringW(Locale, dwMapFlags, lpSrcStr: lpWideCharStr, cchSrc: v11, lpDestStr: nullptr, cchDest: 0); /*0x10287839*/
v10 = v13; /*0x1028783f*/
v30 = v13; /*0x10287841*/
if ( v13 != 0 ) /*0x10287846*/
{
if ( (dwMapFlags & 0x400) != 0 ) /*0x10287850*/
{
if ( cchDest != 0 && v13 <= cchDest ) /*0x1028785e*/
LCMapStringW(Locale, dwMapFlags, lpSrcStr: lpWideCharStr, cchSrc: v11, lpDestStr, cchDest); /*0x10287874*/
goto LABEL_35; /*0x1028787a*/
}
v14 = alloca(2 * v13); /*0x1028788f*/
ms_exc.old_esp = (DWORD)v24; /*0x10287894*/
v33 = (LPWSTR)v24; /*0x10287899*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1028789c*/
if ( v24 != nullptr ) /*0x102878c0*/
{
LABEL_30:
if ( LCMapStringW( /*0x102878f0*/
Locale,
dwMapFlags,
lpSrcStr: lpWideCharStr,
cchSrc: v11,
lpDestStr: v33,
cchDest: v10) != 0 )
{
if ( cchDest != 0 ) /*0x102878f7*/
v15 = WideCharToMultiByte( /*0x1028790b*/
CodePage,
dwFlags: 0,
lpWideCharStr: v33,
cchWideChar: v10,
lpMultiByteStr: (LPSTR)lpDestStr,
cbMultiByte: cchDest,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
else
v15 = WideCharToMultiByte( /*0x102878fb*/
CodePage,
dwFlags: 0,
lpWideCharStr: v33,
cchWideChar: v10,
lpMultiByteStr: nullptr,
cbMultiByte: 0,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
v10 = v15; /*0x10287911*/
}
goto LABEL_35; /*0x10287911*/
}
v33 = (LPWSTR)malloc(Size: 2 * v13); /*0x102878cc*/
if ( v33 != nullptr ) /*0x102878d1*/
{
v28 = 1; /*0x102878d3*/
goto LABEL_30; /*0x102878d3*/
}
}
}
LABEL_35:
if ( v28 != 0 ) /*0x10287916*/
free(Block: v33); /*0x1028791b*/
if ( v27 != 0 ) /*0x10287924*/
free(Block: lpWideCharStr); /*0x10287929*/
return v10; /*0x10287931*/
}
lpWideCharStr = (LPWSTR)malloc(Size: 2 * v11); /*0x102877fe*/
if ( lpWideCharStr != nullptr ) /*0x10287803*/
{
v27 = 1; /*0x10287809*/
goto LABEL_21; /*0x10287809*/
}
}
}
return 0; /*0x1028796b*/
}
lpSrcStr = nullptr; /*0x10287936*/
v17 = nullptr; /*0x10287939*/
v26 = 0; /*0x1028793b*/
if ( Locale == 0 ) /*0x10287941*/
Locale = dword_10AB7780; /*0x10287948*/
if ( CodePage == 0 ) /*0x1028794e*/
CodePage = dword_10AB7790; /*0x10287955*/
v18 = __ansicp(Locale); /*0x1028795b*/
v25 = v18; /*0x10287961*/
if ( v18 == -1 ) /*0x10287967*/
return 0; /*0x10287967*/
if ( v18 != CodePage ) /*0x10287973*/
{
v19 = (const CHAR *)__convertcp(CodePage, a2: v18, lpMultiByteStr, a4: (int)&cbMultiByte, a5: nullptr, a6: 0); /*0x10287986*/
lpSrcStr = v19; /*0x1028798e*/
if ( v19 == nullptr ) /*0x10287993*/
return 0; /*0x10287993*/
v20 = LCMapStringA(Locale, dwMapFlags, lpSrcStr: v19, cchSrc: cbMultiByte, lpDestStr: nullptr, cchDest: 0); /*0x102879a1*/
Size = v20; /*0x102879a9*/
if ( v20 != 0 ) /*0x102879ae*/
{
v21 = alloca(v20); /*0x102879bd*/
ms_exc.old_esp = (DWORD)v24; /*0x102879c2*/
v17 = (CHAR *)v24; /*0x102879c5*/
v24[4] = v24; /*0x102879c7*/
memset(a1: v24, Val: 0, Size: v20); /*0x102879cd*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x102879e7*/
if ( v24 == nullptr ) /*0x102879ed*/
{
v22 = (CHAR *)malloc(Size); /*0x102879f2*/
v17 = v22; /*0x102879f8*/
if ( v22 == nullptr ) /*0x102879fc*/
{
LABEL_53:
v23 = 0; /*0x10287a2f*/
goto LABEL_56; /*0x10287a31*/
}
memset(a1: v22, Val: 0, Size); /*0x10287a03*/
v26 = 1; /*0x10287a0b*/
}
Size = LCMapStringA(Locale, dwMapFlags, lpSrcStr, cchSrc: cbMultiByte, lpDestStr: v17, cchDest: Size); /*0x10287a28*/
if ( Size == 0 ) /*0x10287a2d*/
goto LABEL_53; /*0x10287a2d*/
v23 = __convertcp( /*0x10287a52*/
CodePage: v25,
a2: CodePage,
lpMultiByteStr: v17,
a4: (int)&Size,
a5: (LPSTR)lpDestStr,
a6: cchDest) != 0;
}
else
{
v23 = v24[3]; /*0x10287a56*/
}
LABEL_56:
if ( v26 != 0 ) /*0x10287a5c*/
free(Block: v17); /*0x10287a5f*/
goto LABEL_59; /*0x10287a65*/
}
v23 = LCMapStringA(Locale, dwMapFlags, lpSrcStr: lpMultiByteStr, cchSrc: cbMultiByte, (LPSTR)lpDestStr, cchDest); /*0x10287a7f*/
LABEL_59:
if ( lpSrcStr != nullptr ) /*0x10287a84*/
free(Block: (void *)lpSrcStr); /*0x10287a89*/
return v23; /*0x10287a91*/
}
