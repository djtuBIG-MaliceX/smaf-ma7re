// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtMessageBoxA
// address: 0x1004090d
// end: 0x10040a06
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __crtMessageBoxA(const CHAR *a1, const CHAR *a2, UINT a3)
{
HWND ActiveWindow; // ebx
HMODULE LibraryA; // eax
HMODULE v5; // edi
HWINSTA ProcessWindowStation; // eax
_BYTE v8[12]; // [esp+Ch] [ebp-10h] BYREF
DWORD v9; // [esp+18h] [ebp-4h] BYREF

ActiveWindow = nullptr; /*0x10040914*/
if ( MessageBoxA == nullptr ) /*0x1004091e*/
{
LibraryA = LoadLibraryA(lpLibFileName: "user32.dll"); /*0x10040925*/
v5 = LibraryA; /*0x1004092b*/
if ( LibraryA == nullptr ) /*0x1004092f*/
return 0; /*0x1004092f*/
MessageBoxA = (int (__stdcall *)(HWND, LPCSTR, LPCSTR, UINT))GetProcAddress( /*0x10040945*/
hModule: LibraryA,
lpProcName: "MessageBoxA");
if ( MessageBoxA == nullptr ) /*0x1004094a*/
return 0; /*0x100409ca*/
GetActiveWindow = (HWND (__stdcall *)())GetProcAddress(hModule: v5, lpProcName: "GetActiveWindow"); /*0x1004095a*/
GetLastActivePopup = (HWND (__stdcall *)(HWND))GetProcAddress(hModule: v5, lpProcName: "GetLastActivePopup"); /*0x10040968*/
if ( dword_102387AC == 2 ) /*0x1004096d*/
{
GetUserObjectInformationA = (BOOL (__stdcall *)(HANDLE, int, PVOID, DWORD, LPDWORD))GetProcAddress( /*0x10040979*/
hModule: v5,
lpProcName: "GetUserObjectInformationA");
if ( GetUserObjectInformationA != nullptr ) /*0x1004097e*/
GetProcessWindowStation = (HWINSTA (__stdcall *)())GetProcAddress( /*0x10040988*/
hModule: v5,
lpProcName: "GetProcessWindowStation");
}
}
if ( GetProcessWindowStation == nullptr /*0x100409b7*/
|| (ProcessWindowStation = GetProcessWindowStation()) != nullptr
&& GetUserObjectInformationA(hObj: ProcessWindowStation, nIndex: 1, pvInfo: v8, nLength: 12, lpnLengthNeeded: &v9)
&& (v8[8] & 1) != 0 )
{
if ( GetActiveWindow != nullptr ) /*0x100409d9*/
{
ActiveWindow = GetActiveWindow(); /*0x100409dd*/
if ( ActiveWindow != nullptr && GetLastActivePopup != nullptr ) /*0x100409ea*/
ActiveWindow = GetLastActivePopup(hWnd: ActiveWindow); /*0x100409ef*/
}
}
else if ( (unsigned int)dword_102387B8 < 4 ) /*0x100409c0*/
{
BYTE2(a3) |= 4u; /*0x100409cc*/
}
else
{
BYTE2(a3) |= 0x20u; /*0x100409c2*/
}
return MessageBoxA(hWnd: ActiveWindow, lpText: a1, lpCaption: a2, uType: a3); /*0x10040a01*/
}
