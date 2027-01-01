// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005A90
// address: 0x10005a90
// end: 0x10005be4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10005A90(int this, int a2, int a3, int a4, int a5, LPCSTR lpLibFileName)
{
HMODULE Library; // eax
FARPROC winSmafMms_SystemStart; // eax
FARPROC winSmafMms_SystemStop; // eax
FARPROC SmafMms_Terminate; // eax
FARPROC SmafMms_DeviceControl; // eax
FARPROC SmafMms_Load; // eax
FARPROC SmafMms_Unload; // eax
FARPROC SmafMms_Close; // eax
FARPROC SmafMms_Standby; // eax
FARPROC SmafMms_Start; // eax
FARPROC SmafMms_Stop; // eax
FARPROC SmafMms_OpenArgInit; // eax
int (__cdecl *v20)(int, int, int, int); // esi
HMODULE v21; // [esp-Ch] [ebp-10h]
HMODULE v22; // [esp-Ch] [ebp-10h]
HMODULE v23; // [esp-Ch] [ebp-10h]
HMODULE v24; // [esp-Ch] [ebp-10h]
HMODULE v25; // [esp-Ch] [ebp-10h]
HMODULE v26; // [esp-Ch] [ebp-10h]
HMODULE v27; // [esp-Ch] [ebp-10h]
HMODULE v28; // [esp-Ch] [ebp-10h]
HMODULE v29; // [esp-Ch] [ebp-10h]
HMODULE v30; // [esp-Ch] [ebp-10h]
HMODULE v31; // [esp-Ch] [ebp-10h]

if ( *(_DWORD *)this == 0 ) /*0x10005a96*/
{
Library = LoadLibraryExA(lpLibFileName, hFile: nullptr, dwFlags: 8u); /*0x10005aa5*/
*(_DWORD *)this = Library; /*0x10005aad*/
if ( Library == nullptr ) /*0x10005aaf*/
return -100; /*0x10005ab7*/
winSmafMms_SystemStart = GetProcAddress(hModule: Library, lpProcName: "winSmafMms_SystemStart"); /*0x10005ac7*/
v21 = *(HMODULE *)this; /*0x10005ad0*/
*(_DWORD *)(this + 4) = winSmafMms_SystemStart; /*0x10005ad1*/
winSmafMms_SystemStop = GetProcAddress(hModule: v21, lpProcName: "winSmafMms_SystemStop"); /*0x10005ad4*/
v22 = *(HMODULE *)this; /*0x10005add*/
*(_DWORD *)(this + 8) = winSmafMms_SystemStop; /*0x10005ade*/
*(_DWORD *)(this + 12) = GetProcAddress(hModule: v22, lpProcName: "SmafMms_Initialize"); /*0x10005ae3*/
SmafMms_Terminate = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_Terminate"); /*0x10005aee*/
v23 = *(HMODULE *)this; /*0x10005af7*/
*(_DWORD *)(this + 16) = SmafMms_Terminate; /*0x10005af8*/
SmafMms_DeviceControl = GetProcAddress(hModule: v23, lpProcName: "SmafMms_DeviceControl"); /*0x10005afb*/
v24 = *(HMODULE *)this; /*0x10005b04*/
*(_DWORD *)(this + 20) = SmafMms_DeviceControl; /*0x10005b05*/
*(_DWORD *)(this + 24) = GetProcAddress(hModule: v24, lpProcName: "SmafMms_DeviceControlEx"); /*0x10005b0a*/
SmafMms_Load = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_Load"); /*0x10005b15*/
v25 = *(HMODULE *)this; /*0x10005b1e*/
*(_DWORD *)(this + 28) = SmafMms_Load; /*0x10005b1f*/
SmafMms_Unload = GetProcAddress(hModule: v25, lpProcName: "SmafMms_Unload"); /*0x10005b22*/
v26 = *(HMODULE *)this; /*0x10005b2b*/
*(_DWORD *)(this + 32) = SmafMms_Unload; /*0x10005b2c*/
*(_DWORD *)(this + 36) = GetProcAddress(hModule: v26, lpProcName: "SmafMms_Open"); /*0x10005b31*/
SmafMms_Close = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_Close"); /*0x10005b3c*/
v27 = *(HMODULE *)this; /*0x10005b45*/
*(_DWORD *)(this + 40) = SmafMms_Close; /*0x10005b46*/
SmafMms_Standby = GetProcAddress(hModule: v27, lpProcName: "SmafMms_Standby"); /*0x10005b49*/
v28 = *(HMODULE *)this; /*0x10005b52*/
*(_DWORD *)(this + 44) = SmafMms_Standby; /*0x10005b53*/
*(_DWORD *)(this + 48) = GetProcAddress(hModule: v28, lpProcName: "SmafMms_Seek"); /*0x10005b58*/
SmafMms_Start = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_Start"); /*0x10005b63*/
v29 = *(HMODULE *)this; /*0x10005b6c*/
*(_DWORD *)(this + 52) = SmafMms_Start; /*0x10005b6d*/
SmafMms_Stop = GetProcAddress(hModule: v29, lpProcName: "SmafMms_Stop"); /*0x10005b70*/
v30 = *(HMODULE *)this; /*0x10005b79*/
*(_DWORD *)(this + 56) = SmafMms_Stop; /*0x10005b7a*/
*(_DWORD *)(this + 60) = GetProcAddress(hModule: v30, lpProcName: "SmafMms_WaitReady"); /*0x10005b7f*/
*(_DWORD *)(this + 64) = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_Control"); /*0x10005b8c*/
SmafMms_OpenArgInit = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_OpenArgInit"); /*0x10005b97*/
v31 = *(HMODULE *)this; /*0x10005ba0*/
*(_DWORD *)(this + 68) = SmafMms_OpenArgInit; /*0x10005ba1*/
*(_DWORD *)(this + 72) = GetProcAddress(hModule: v31, lpProcName: "SmafMms_LockMaSoundApi"); /*0x10005ba6*/
*(_DWORD *)(this + 76) = GetProcAddress(hModule: *(HMODULE *)this, lpProcName: "SmafMms_UnlockMaSoundApi"); /*0x10005bb3*/
}
v20 = *(int (__cdecl **)(int, int, int, int))(this + 4); /*0x10005bb7*/
if ( v20 != nullptr ) /*0x10005bbc*/
return v20(a1: a2, a2: a3, a3: a4, a4: a5); /*0x10005bd2*/
else
return -101; /*0x10005bdb*/
}
