// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxDelRegTreeHelper@@YGJPAUHKEY__@@ABV?$CStringT@DV?$StrTraitMFC@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
// address: 0x10291fbb
// end: 0x102920cf
// pseudocode: provider-specific Hex-Rays C (not original source)

LSTATUS __stdcall AfxDelRegTreeHelper(HKEY hKey, LPCSTR *a2)
{
const CHAR *v2; // eax
LSTATUS v3; // esi
int v5; // [esp+0h] [ebp-134h] BYREF
HKEY phkResult; // [esp+10h] [ebp-124h] BYREF
int v7; // [esp+14h] [ebp-120h] BYREF
CHAR Name[264]; // [esp+18h] [ebp-11Ch] BYREF
int *v9; // [esp+124h] [ebp-10h]
int v10; // [esp+130h] [ebp-4h]

v2 = *a2; /*0x10291fd9*/
v9 = &v5; /*0x10291fdb*/
v3 = RegOpenKeyA(hKey, lpSubKey: v2, &phkResult); /*0x10291fef*/
if ( v3 == 0 ) /*0x10291ff3*/
{
while ( 1 ) /*0x10292013*/
{
v3 = RegEnumKeyA(hKey: phkResult, dwIndex: 0, lpName: Name, cchName: 0x104u); /*0x10292013*/
if ( v3 != 0 ) /*0x10292017*/
break; /*0x10292017*/
v10 = 0; /*0x10292019*/
ATL::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>>>::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>>>( /*0x10292029*/
this: (ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *)&v7,
Str: Name);
LOBYTE(v10) = 1; /*0x1029203b*/
v3 = AfxDelRegTreeHelper( /*0x1029204a*/
hKey: phkResult,
a2: (const ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *)&v7);
LOBYTE(v10) = 0; /*0x10292054*/
ATL::CStringData::Release(this: (ATL::CStringData *)(v7 - 16)); /*0x10292058*/
if ( v3 != 0 ) /*0x1029205f*/
break; /*0x1029205f*/
v10 = -1; /*0x10292061*/
}
if ( v3 == 259 || v3 == 1010 ) /*0x10292096*/
v3 = RegDeleteKeyA(hKey, lpSubKey: *a2); /*0x102920a6*/
RegCloseKey(hKey: phkResult); /*0x102920ae*/
}
return v3; /*0x102920b4*/
}
