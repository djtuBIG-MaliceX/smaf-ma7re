// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Unregister@CWinApp@@UAEHXZ
// address: 0x102920cf
// end: 0x10292242
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::Unregister(char **this)
{
int v2; // eax
const char **v3; // eax
LPCSTR v4; // edi
char *v6; // [esp-10h] [ebp-148h]
char *v7; // [esp-4h] [ebp-13Ch]
LONG cbData; // [esp+8h] [ebp-130h] BYREF
int v9; // [esp+Ch] [ebp-12Ch] BYREF
struct __POSITION *FirstDocTemplatePosition; // [esp+10h] [ebp-128h] BYREF
LPCSTR v11; // [esp+14h] [ebp-124h] BYREF
HKEY phkResult; // [esp+18h] [ebp-120h] BYREF
LPCSTR lpSubKey; // [esp+1Ch] [ebp-11Ch] BYREF
CHAR Name[264]; // [esp+20h] [ebp-118h] BYREF
int v15; // [esp+134h] [ebp-4h]

phkResult = nullptr; /*0x102920ed*/
FirstDocTemplatePosition = CWinApp::GetFirstDocTemplatePosition((CWinApp *)this); /*0x102920fa*/
while ( FirstDocTemplatePosition != nullptr ) /*0x10292100*/
{
v2 = (*(int (__thiscall **)(_DWORD, struct __POSITION **))(*(_DWORD *)*(this + 21) + 20))( /*0x1029210e*/
a1: *(this + 21),
a2: &FirstDocTemplatePosition);
if ( v2 != 0 ) /*0x10292113*/
(*(void (__thiscall **)(int, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v2 + 12))( /*0x1029211e*/
a1: v2,
a2: 0,
a3: -4,
a4: 0,
a5: 0);
}
if ( *(this + 20) != nullptr ) /*0x1029212c*/
{
ATL::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>>>::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>>>( /*0x1029213d*/
this: (ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *)&lpSubKey,
Str: "Software\\");
v7 = *(this + 20); /*0x10292142*/
v15 = 0; /*0x1029214b*/
ATL::CSimpleStringT<char,0>::Append(this: (ATL::CSimpleStringT<char, 0> *)&lpSubKey, Str: v7); /*0x1029214e*/
v3 = (const char **)ATL::operator+(a1: (ATL::CSimpleStringT<char, 0> *)&v9, a2: &lpSubKey, Str: "\\"); /*0x10292166*/
v6 = *(this + 25); /*0x1029216b*/
LOBYTE(v15) = 1; /*0x1029216e*/
ATL::operator+(a1: (ATL::CSimpleStringT<char, 0> *)&v11, a2: v3, Str: v6); /*0x1029217a*/
LOBYTE(v15) = 3; /*0x1029218b*/
ATL::CStringData::Release(this: (ATL::CStringData *)(v9 - 16)); /*0x1029218f*/
AfxDelRegTreeHelper(hKey: HKEY_CURRENT_USER, a2: &v11); /*0x102921a1*/
if ( RegOpenKeyA(hKey: HKEY_CURRENT_USER, lpSubKey, &phkResult) == 0 ) /*0x102921bc*/
{
if ( RegEnumKeyA(hKey: phkResult, dwIndex: 0, lpName: Name, cchName: 0x104u) == 259 ) /*0x102921dc*/
AfxDelRegTreeHelper(hKey: HKEY_CURRENT_USER, a2: &lpSubKey); /*0x102921e6*/
RegCloseKey(hKey: phkResult); /*0x102921f1*/
}
v4 = v11; /*0x102921f7*/
RegQueryValueA(hKey: HKEY_CURRENT_USER, lpSubKey: v11, lpData: Name, lpcbData: &cbData); /*0x1029220d*/
ATL::CStringData::Release(this: (ATL::CStringData *)(v4 - 16)); /*0x10292216*/
ATL::CStringData::Release(this: (ATL::CStringData *)(lpSubKey - 16)); /*0x10292224*/
}
return 1; /*0x10292229*/
}
