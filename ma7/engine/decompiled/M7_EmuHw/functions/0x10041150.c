// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtLCMapStringA
// address: 0x10041150
// end: 0x1004150c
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

if ( dword_102389F8 == 0 ) /*0x10041164*/
{
if ( LCMapStringW(Locale: 0, dwMapFlags: 0x100u, lpSrcStr: &SrcStr, cchSrc: 1, lpDestStr: nullptr, cchDest: 0) != 0 ) /*0x1004117f*/
{
dword_102389F8 = 1; /*0x10041181*/
}
else if ( GetLastError() == 120 ) /*0x10041192*/
{
dword_102389F8 = 2; /*0x10041194*/
}
}
if ( cbMultiByte > 0 ) /*0x100411a1*/
{
v8 = cbMultiByte; /*0x100411a3*/
v9 = lpMultiByteStr; /*0x100411a6*/
while ( 1 ) /*0x100411a9*/
{
--v8; /*0x100411a9*/
if ( *v9 == 0 ) /*0x100411ac*/
break; /*0x100411ac*/
++v9; /*0x100411ae*/
if ( v8 == 0 ) /*0x100411b1*/
{
v8 = -1; /*0x100411b3*/
break; /*0x100411b3*/
}
}
cbMultiByte += -1 - v8; /*0x100411b6*/
}
if ( dword_102389F8 != 2 && dword_102389F8 != 0 ) /*0x100411ce*/
{
if ( dword_102389F8 == 1 ) /*0x100411d7*/
{
v10 = 0; /*0x100411dd*/
v30 = 0; /*0x100411df*/
v27 = 0; /*0x100411e2*/
v28 = 0; /*0x100411e5*/
if ( CodePage == 0 ) /*0x100411eb*/
CodePage = dword_102389C8; /*0x100411f2*/
v11 = MultiByteToWideChar( /*0x10041216*/
CodePage,
dwFlags: 8 * (a8 != 0) + 1,
lpMultiByteStr,
cbMultiByte,
lpWideCharStr: nullptr,
cchWideChar: 0);
v29 = v11; /*0x10041218*/
if ( v11 != 0 ) /*0x1004121d*/
{
v12 = alloca(2 * v11); /*0x10041233*/
ms_exc.old_esp = (DWORD)v24; /*0x10041238*/
lpWideCharStr = (LPWSTR)v24; /*0x1004123d*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x10041240*/
if ( v24 != nullptr ) /*0x10041264*/
{
LABEL_21:
if ( MultiByteToWideChar(CodePage, dwFlags: 1u, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar: v11) != 0 ) /*0x10041299*/
{
v13 = LCMapStringW(Locale, dwMapFlags, lpSrcStr: lpWideCharStr, cchSrc: v11, lpDestStr: nullptr, cchDest: 0); /*0x100412ab*/
v10 = v13; /*0x100412b1*/
v30 = v13; /*0x100412b3*/
if ( v13 != 0 ) /*0x100412b8*/
{
if ( (dwMapFlags & 0x400) != 0 ) /*0x100412c2*/
{
if ( cchDest != 0 && v13 <= cchDest ) /*0x100412d0*/
LCMapStringW(Locale, dwMapFlags, lpSrcStr: lpWideCharStr, cchSrc: v11, lpDestStr, cchDest); /*0x100412e6*/
goto LABEL_35; /*0x100412ec*/
}
v14 = alloca(2 * v13); /*0x10041301*/
ms_exc.old_esp = (DWORD)v24; /*0x10041306*/
v33 = (LPWSTR)v24; /*0x1004130b*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1004130e*/
if ( v24 != nullptr ) /*0x10041332*/
{
LABEL_30:
if ( LCMapStringW( /*0x10041362*/
Locale,
dwMapFlags,
lpSrcStr: lpWideCharStr,
cchSrc: v11,
lpDestStr: v33,
cchDest: v10) != 0 )
{
if ( cchDest != 0 ) /*0x10041369*/
v15 = WideCharToMultiByte( /*0x1004137d*/
CodePage,
dwFlags: 0,
lpWideCharStr: v33,
cchWideChar: v10,
lpMultiByteStr: (LPSTR)lpDestStr,
cbMultiByte: cchDest,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
else
v15 = WideCharToMultiByte( /*0x1004136d*/
CodePage,
dwFlags: 0,
lpWideCharStr: v33,
cchWideChar: v10,
lpMultiByteStr: nullptr,
cbMultiByte: 0,
lpDefaultChar: nullptr,
lpUsedDefaultChar: nullptr);
v10 = v15; /*0x10041383*/
}
goto LABEL_35; /*0x10041383*/
}
v33 = (LPWSTR)malloc(Size: 2 * v13); /*0x1004133e*/
if ( v33 != nullptr ) /*0x10041343*/
{
v28 = 1; /*0x10041345*/
goto LABEL_30; /*0x10041345*/
}
}
}
LABEL_35:
if ( v28 != 0 ) /*0x10041388*/
free(Block: v33); /*0x1004138d*/
if ( v27 != 0 ) /*0x10041396*/
free(Block: lpWideCharStr); /*0x1004139b*/
return v10; /*0x100413a3*/
}
lpWideCharStr = (LPWSTR)malloc(Size: 2 * v11); /*0x10041270*/
if ( lpWideCharStr != nullptr ) /*0x10041275*/
{
v27 = 1; /*0x1004127b*/
goto LABEL_21; /*0x1004127b*/
}
}
}
return 0; /*0x100413dd*/
}
lpSrcStr = nullptr; /*0x100413a8*/
v17 = nullptr; /*0x100413ab*/
v26 = 0; /*0x100413ad*/
if ( Locale == 0 ) /*0x100413b3*/
Locale = dword_102389B8; /*0x100413ba*/
if ( CodePage == 0 ) /*0x100413c0*/
CodePage = dword_102389C8; /*0x100413c7*/
v18 = __ansicp(Locale); /*0x100413cd*/
v25 = v18; /*0x100413d3*/
if ( v18 == -1 ) /*0x100413d9*/
return 0; /*0x100413d9*/
if ( v18 != CodePage ) /*0x100413e5*/
{
v19 = (const CHAR *)__convertcp(CodePage, a2: v18, lpMultiByteStr, a4: (int)&cbMultiByte, a5: nullptr, a6: 0); /*0x100413f8*/
lpSrcStr = v19; /*0x10041400*/
if ( v19 == nullptr ) /*0x10041405*/
return 0; /*0x10041405*/
v20 = LCMapStringA(Locale, dwMapFlags, lpSrcStr: v19, cchSrc: cbMultiByte, lpDestStr: nullptr, cchDest: 0); /*0x10041413*/
Size = v20; /*0x1004141b*/
if ( v20 != 0 ) /*0x10041420*/
{
v21 = alloca(v20); /*0x1004142f*/
ms_exc.old_esp = (DWORD)v24; /*0x10041434*/
v17 = (CHAR *)v24; /*0x10041437*/
v24[4] = v24; /*0x10041439*/
memset(a1: v24, Val: 0, Size: v20); /*0x1004143f*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x10041459*/
if ( v24 == nullptr ) /*0x1004145f*/
{
v22 = (CHAR *)malloc(Size); /*0x10041464*/
v17 = v22; /*0x1004146a*/
if ( v22 == nullptr ) /*0x1004146e*/
{
LABEL_53:
v23 = 0; /*0x100414a1*/
goto LABEL_56; /*0x100414a3*/
}
memset(a1: v22, Val: 0, Size); /*0x10041475*/
v26 = 1; /*0x1004147d*/
}
Size = LCMapStringA(Locale, dwMapFlags, lpSrcStr, cchSrc: cbMultiByte, lpDestStr: v17, cchDest: Size); /*0x1004149a*/
if ( Size == 0 ) /*0x1004149f*/
goto LABEL_53; /*0x1004149f*/
v23 = __convertcp( /*0x100414c4*/
CodePage: v25,
a2: CodePage,
lpMultiByteStr: v17,
a4: (int)&Size,
a5: (LPSTR)lpDestStr,
a6: cchDest) != 0;
}
else
{
v23 = v24[3]; /*0x100414c8*/
}
LABEL_56:
if ( v26 != 0 ) /*0x100414ce*/
free(Block: v17); /*0x100414d1*/
goto LABEL_59; /*0x100414d7*/
}
v23 = LCMapStringA(Locale, dwMapFlags, lpSrcStr: lpMultiByteStr, cchSrc: cbMultiByte, (LPSTR)lpDestStr, cchDest); /*0x100414f1*/
LABEL_59:
if ( lpSrcStr != nullptr ) /*0x100414f6*/
free(Block: (void *)lpSrcStr); /*0x100414fb*/
return v23; /*0x10041503*/
}
