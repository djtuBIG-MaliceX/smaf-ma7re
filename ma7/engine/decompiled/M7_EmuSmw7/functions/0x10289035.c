// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtMessageBoxA
// address: 0x10289035
// end: 0x1028912e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __crtMessageBoxA(const CHAR *a1, const CHAR *a2, UINT a3)
{
HWND ActiveWindow_0; // ebx
HMODULE LibraryA; // eax
HMODULE v5; // edi
HWINSTA ProcessWindowStation; // eax
_BYTE v8[12]; // [esp+Ch] [ebp-10h] BYREF
DWORD v9; // [esp+18h] [ebp-4h] BYREF

ActiveWindow_0 = nullptr; /*0x1028903c*/
if ( MessageBoxA_0 == nullptr ) /*0x10289046*/
{
LibraryA = LoadLibraryA(lpLibFileName: "user32.dll"); /*0x1028904d*/
v5 = LibraryA; /*0x10289053*/
if ( LibraryA == nullptr ) /*0x10289057*/
return 0; /*0x10289057*/
MessageBoxA_0 = (int (__stdcall *)(HWND, LPCSTR, LPCSTR, UINT))GetProcAddress( /*0x1028906d*/
hModule: LibraryA,
lpProcName: "MessageBoxA");
if ( MessageBoxA_0 == nullptr ) /*0x10289072*/
return 0; /*0x102890f2*/
GetActiveWindow_0 = (HWND (__stdcall *)())GetProcAddress(hModule: v5, lpProcName: "GetActiveWindow"); /*0x10289082*/
GetLastActivePopup_0 = (HWND (__stdcall *)(HWND))GetProcAddress(hModule: v5, lpProcName: "GetLastActivePopup"); /*0x10289090*/
if ( dword_10AB7454 == 2 ) /*0x10289095*/
{
GetUserObjectInformationA = (BOOL (__stdcall *)(HANDLE, int, PVOID, DWORD, LPDWORD))GetProcAddress( /*0x102890a1*/
hModule: v5,
lpProcName: "GetUserObjectInformationA");
if ( GetUserObjectInformationA != nullptr ) /*0x102890a6*/
GetProcessWindowStation = (HWINSTA (__stdcall *)())GetProcAddress( /*0x102890b0*/
hModule: v5,
lpProcName: "GetProcessWindowStation");
}
}
if ( GetProcessWindowStation == nullptr /*0x102890df*/
|| (ProcessWindowStation = GetProcessWindowStation()) != nullptr
&& GetUserObjectInformationA(hObj: ProcessWindowStation, nIndex: 1, pvInfo: v8, nLength: 12, lpnLengthNeeded: &v9)
&& (v8[8] & 1) != 0 )
{
if ( GetActiveWindow_0 != nullptr ) /*0x10289101*/
{
ActiveWindow_0 = GetActiveWindow_0(); /*0x10289105*/
if ( ActiveWindow_0 != nullptr && GetLastActivePopup_0 != nullptr ) /*0x10289112*/
ActiveWindow_0 = GetLastActivePopup_0(hWnd: ActiveWindow_0); /*0x10289117*/
}
}
else if ( (unsigned int)dword_10AB7460 < 4 ) /*0x102890e8*/
{
BYTE2(a3) |= 4u; /*0x102890f4*/
}
else
{
BYTE2(a3) |= 0x20u; /*0x102890ea*/
}
return MessageBoxA_0(hWnd: ActiveWindow_0, lpText: a1, lpCaption: a2, uType: a3); /*0x10289129*/
}
