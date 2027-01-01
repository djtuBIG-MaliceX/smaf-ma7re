// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxFormatStrings@@YGXAAV?$CStringT@DV?$StrTraitMFC@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PBDPBQBDH@Z
// address: 0x102915a0
// end: 0x1029169f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxFormatStrings(
struct ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *a1,
const char *a2,
const char *const *a3,
int a4)
{
const char *v4; // esi
int v5; // ebx
const char *v6; // edi
char v7; // al
int v8; // eax
const CHAR *v9; // eax
CHAR *v10; // edi
unsigned __int8 v11; // cl
char v12; // al
int v13; // eax
const CHAR *v14; // eax

v4 = a2; /*0x102915a5*/
v5 = 0; /*0x102915a8*/
v6 = a2; /*0x102915ad*/
if ( *a2 != 0 ) /*0x102915af*/
{
while ( *v6 == 37 ) /*0x102915b6*/
{
v7 = v6[1]; /*0x102915b8*/
if ( v7 >= 49 && v7 <= 57 ) /*0x102915c1*/
{
v8 = v7 - 49; /*0x102915da*/
}
else
{
if ( v7 < 65 || v7 > 90 ) /*0x102915c9*/
break; /*0x102915c9*/
v8 = v7 - 56; /*0x102915d2*/
}
v6 += 2; /*0x102915de*/
if ( v8 < a4 ) /*0x102915e2*/
{
v9 = a3[v8]; /*0x102915e7*/
if ( v9 != nullptr ) /*0x102915ec*/
v5 += lstrlenA(lpString: v9); /*0x102915f5*/
goto LABEL_16; /*0x102915f7*/
}
LABEL_15:
++v5; /*0x10291608*/
LABEL_16:
if ( *v6 == 0 ) /*0x1029160c*/
goto LABEL_17; /*0x1029160c*/
}
if ( (byte_10AB8AE1[*(unsigned __int8 *)v6] & 4) != 0 ) /*0x10291603*/
{
++v5; /*0x10291605*/
++v6; /*0x10291606*/
}
++v6; /*0x10291607*/
goto LABEL_15; /*0x10291607*/
}
LABEL_17:
v10 = ATL::CSimpleStringT<char,0>::PrepareWrite(this: a1, a2: v5); /*0x1029160e*/
while ( *v4 != 0 ) /*0x1029168c*/
{
v11 = *v4; /*0x1029161d*/
if ( *v4 != 37 ) /*0x10291622*/
goto LABEL_29; /*0x10291622*/
v12 = v4[1]; /*0x10291624*/
if ( v12 >= 49 && v12 <= 57 ) /*0x1029162d*/
{
v13 = v12 - 49; /*0x10291646*/
goto LABEL_25; /*0x10291646*/
}
if ( v12 >= 65 && v12 <= 90 ) /*0x10291635*/
{
v13 = v12 - 56; /*0x1029163e*/
LABEL_25:
v4 += 2; /*0x10291649*/
if ( v13 < a4 ) /*0x1029164e*/
{
v14 = a3[v13]; /*0x10291659*/
if ( v14 != nullptr ) /*0x1029165e*/
{
lstrcpyA(lpString1: v10, lpString2: v14); /*0x10291662*/
v10 += lstrlenA(lpString: v10); /*0x1029166f*/
}
}
else
{
*v10++ = 63; /*0x10291650*/
}
}
else
{
LABEL_29:
if ( (byte_10AB8AE1[v11] & 4) != 0 ) /*0x1029167d*/
{
*v10++ = v11; /*0x1029167f*/
++v4; /*0x10291682*/
}
*v10++ = *v4++; /*0x10291685*/
}
}
ATL::CSimpleStringT<char,0>::ReleaseBuffer(this: (const char **)a1, a2: &v10[-*(_DWORD *)a1]); /*0x10291693*/
}
