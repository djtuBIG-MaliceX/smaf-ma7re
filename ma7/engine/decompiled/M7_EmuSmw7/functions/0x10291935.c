// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxLoadLangResourceDLL@@YGPAUHINSTANCE__@@PBD@Z
// address: 0x10291935
// end: 0x10291b11
// pseudocode: provider-specific Hex-Rays C (not original source)

HINSTANCE __stdcall AfxLoadLangResourceDLL(char *Format)
{
int v1; // esi
LANGID (__stdcall *GetUserDefaultUILanguage)(); // eax
LANGID v3; // ax
LANGID (__stdcall *GetSystemDefaultUILanguage)(); // eax
LCID v5; // ebx
LCID v6; // edi
HMODULE ModuleHandleA; // eax
LCID v8; // edi
int v9; // esi
int v10; // edi
HINSTANCE result; // eax
int v12; // [esp-4h] [ebp-4Ch]
CHAR String1[4]; // [esp+Ch] [ebp-3Ch]
LCID v14; // [esp+10h] [ebp-38h]
LCID v15; // [esp+14h] [ebp-34h]
LCID v16; // [esp+18h] [ebp-30h]
LONG_PTR v17; // [esp+20h] [ebp-28h] BYREF
DWORD Type; // [esp+24h] [ebp-24h] BYREF
HMODULE hModule; // [esp+28h] [ebp-20h] BYREF
LCID Locale; // [esp+2Ch] [ebp-1Ch] BYREF
LONG_PTR lParam; // [esp+30h] [ebp-18h] BYREF
BYTE Data[16]; // [esp+34h] [ebp-14h] BYREF

lParam = 0; /*0x10291953*/
v1 = 0; /*0x10291956*/
hModule = GetModuleHandleA(lpModuleName: "kernel32.dll"); /*0x10291960*/
GetUserDefaultUILanguage = (LANGID (__stdcall *)())GetProcAddress(hModule, lpProcName: "GetUserDefaultUILanguage"); /*0x10291963*/
if ( GetUserDefaultUILanguage != nullptr ) /*0x1029196b*/
{
v3 = GetUserDefaultUILanguage(); /*0x1029196d*/
Locale = v3 & 0x3FF; /*0x10291991*/
*(_DWORD *)String1 = ConvertDefaultLocale(Locale: Locale | v3 & 0xFC00); /*0x10291999*/
v14 = ConvertDefaultLocale(Locale); /*0x102919a6*/
GetSystemDefaultUILanguage = (LANGID (__stdcall *)())GetProcAddress( /*0x102919a9*/
hModule,
lpProcName: "GetSystemDefaultUILanguage");
lParam = ((int (*)(void))GetSystemDefaultUILanguage)(); /*0x102919b1*/
v5 = lParam & 0x3FF; /*0x102919bb*/
v15 = ConvertDefaultLocale(Locale: v5 | lParam & 0xFC00); /*0x102919c6*/
v16 = ConvertDefaultLocale(Locale: v5); /*0x102919cb*/
v12 = 4; /*0x102919ce*/
LABEL_13:
v1 = v12; /*0x10291ad9*/
goto LABEL_14; /*0x10291ad9*/
}
if ( (GetVersion() & 0x80000000) == 0 ) /*0x102919df*/
{
ModuleHandleA = GetModuleHandleA(lpModuleName: "ntdll.dll"); /*0x10291a8c*/
if ( ModuleHandleA != nullptr ) /*0x10291a90*/
{
lParam = 0; /*0x10291aa0*/
EnumResourceLanguagesA( /*0x10291aa3*/
hModule: ModuleHandleA,
lpType: (LPCSTR)0x10,
lpName: (LPCSTR)1,
lpEnumFunc: (ENUMRESLANGPROCA)EnumFunc,
(LONG_PTR)&lParam);
if ( (_WORD)lParam != 0 ) /*0x10291aad*/
{
v8 = lParam & 0x3FF; /*0x10291ac1*/
*(_DWORD *)String1 = ConvertDefaultLocale(Locale: v8 | lParam & 0xFC00); /*0x10291acf*/
v14 = ConvertDefaultLocale(Locale: v8); /*0x10291ad4*/
v12 = 2; /*0x10291ad7*/
goto LABEL_13; /*0x10291ad7*/
}
}
}
else
{
Locale = 0; /*0x102919f9*/
if ( RegOpenKeyExA( /*0x10291a04*/
hKey: HKEY_CURRENT_USER,
lpSubKey: "Control Panel\\Desktop\\ResourceLocale",
ulOptions: 0,
samDesired: 0x20019u,
phkResult: (PHKEY)&Locale) == 0 )
{
hModule = (HMODULE)16; /*0x10291a1b*/
if ( RegQueryValueExA( /*0x10291a4a*/
hKey: (HKEY)Locale,
lpValueName: nullptr,
lpReserved: nullptr,
lpType: &Type,
lpData: Data,
lpcbData: (LPDWORD)&hModule) == 0
&& Type == 1
&& sscanf(Buffer: (const char *const)Data, Format: "%x", &v17) == 1 )
{
lParam = v17; /*0x10291a55*/
v6 = v17 & 0x3FF; /*0x10291a63*/
*(_DWORD *)String1 = ConvertDefaultLocale(Locale: (unsigned __int16)v17); /*0x10291a71*/
v14 = ConvertDefaultLocale(Locale: v6); /*0x10291a78*/
v1 = 2; /*0x10291a7b*/
}
RegCloseKey(hKey: (HKEY)Locale); /*0x10291a7f*/
}
}
LABEL_14:
*(_DWORD *)&String1[4 * v1] = 2048; /*0x10291ada*/
v9 = v1 + 1; /*0x10291ae2*/
v10 = 0; /*0x10291ae3*/
if ( v9 <= 0 ) /*0x10291ae7*/
return nullptr; /*0x10291b00*/
while ( 1 ) /*0x10291af0*/
{
result = _AfxLoadLangDLL(Format, String1: *(_DWORD *)&String1[4 * v10]); /*0x10291af0*/
if ( result != nullptr ) /*0x10291af9*/
break; /*0x10291af9*/
if ( ++v10 >= v9 ) /*0x10291afe*/
return nullptr; /*0x10291afe*/
}
return result; /*0x10291b02*/
}
