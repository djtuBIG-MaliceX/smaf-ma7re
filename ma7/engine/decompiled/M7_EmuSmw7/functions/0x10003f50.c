// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10003F50
// address: 0x10003f50
// end: 0x10004025
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10003F50(int this, LPCSTR lpLibFileName)
{
HMODULE Library; // eax
FARPROC Hw_Initialize; // eax
FARPROC Hw_Terminate; // eax
FARPROC Hw_GenerateEx; // eax
FARPROC Hw_GetInfo; // eax
FARPROC Hw_WriteReg; // eax
HMODULE v10; // [esp-Ch] [ebp-10h]
HMODULE v11; // [esp-Ch] [ebp-10h]
HMODULE v12; // [esp-Ch] [ebp-10h]
HMODULE v13; // [esp-Ch] [ebp-10h]
HMODULE v14; // [esp-Ch] [ebp-10h]

if ( *(_DWORD *)(this + 768) != 0 ) /*0x10003f5b*/
return -1; /*0x10003f5b*/
Library = LoadLibraryExA(lpLibFileName, hFile: nullptr, dwFlags: 8u); /*0x10003f66*/
*(_DWORD *)(this + 768) = Library; /*0x10003f6e*/
if ( Library == nullptr ) /*0x10003f74*/
return -1; /*0x10003f76*/
Hw_Initialize = GetProcAddress(hModule: Library, lpProcName: "Hw_Initialize"); /*0x10003f8a*/
v10 = *(HMODULE *)(this + 768); /*0x10003f97*/
*(_DWORD *)(this + 728) = Hw_Initialize; /*0x10003f98*/
Hw_Terminate = GetProcAddress(hModule: v10, lpProcName: "Hw_Terminate"); /*0x10003f9e*/
v11 = *(HMODULE *)(this + 768); /*0x10003fab*/
*(_DWORD *)(this + 732) = Hw_Terminate; /*0x10003fac*/
*(_DWORD *)(this + 736) = GetProcAddress(hModule: v11, lpProcName: "Hw_Generate"); /*0x10003fb4*/
Hw_GenerateEx = GetProcAddress(hModule: *(HMODULE *)(this + 768), lpProcName: "Hw_GenerateEx"); /*0x10003fc6*/
v12 = *(HMODULE *)(this + 768); /*0x10003fd3*/
*(_DWORD *)(this + 740) = Hw_GenerateEx; /*0x10003fd4*/
Hw_GetInfo = GetProcAddress(hModule: v12, lpProcName: "Hw_GetInfo"); /*0x10003fda*/
v13 = *(HMODULE *)(this + 768); /*0x10003fe7*/
*(_DWORD *)(this + 744) = Hw_GetInfo; /*0x10003fe8*/
*(_DWORD *)(this + 748) = GetProcAddress(hModule: v13, lpProcName: "Hw_SetInfo"); /*0x10003ff0*/
Hw_WriteReg = GetProcAddress(hModule: *(HMODULE *)(this + 768), lpProcName: "Hw_WriteReg"); /*0x10004002*/
v14 = *(HMODULE *)(this + 768); /*0x1000400f*/
*(_DWORD *)(this + 752) = Hw_WriteReg; /*0x10004010*/
*(_DWORD *)(this + 756) = GetProcAddress(hModule: v14, lpProcName: "Hw_ReadReg"); /*0x10004018*/
return 0; /*0x10003f79*/
}
