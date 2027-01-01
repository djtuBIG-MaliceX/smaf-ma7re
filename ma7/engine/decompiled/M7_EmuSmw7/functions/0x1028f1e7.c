// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_34
// address: 0x1028f1e7
// end: 0x1028f25a
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
int __stdcall unknown_libname_34(int a1, int a2, int a3, int a4)
{
struct CNoTrackObject *Data; // esi
HMODULE LibraryA; // eax
HWND (__stdcall *HtmlHelpA)(HWND, LPCSTR, UINT, DWORD_PTR); // eax

AfxLockGlobals(a1: 12); /*0x1028f1ea*/
Data = CProcessLocalObject::GetData(this: (CProcessLocalObject *)&unk_10AB7414, a2: sub_102938B2); /*0x1028f1fe*/
if ( *((_DWORD *)Data + 2) == 0 ) /*0x1028f204*/
{
LibraryA = LoadLibraryA(lpLibFileName: "hhctrl.ocx"); /*0x1028f20b*/
*((_DWORD *)Data + 1) = LibraryA; /*0x1028f213*/
if ( LibraryA == nullptr ) /*0x1028f216*/
return 0; /*0x1028f23a*/
HtmlHelpA = (HWND (__stdcall *)(HWND, LPCSTR, UINT, DWORD_PTR))GetProcAddress( /*0x1028f21e*/
hModule: LibraryA,
lpProcName: "HtmlHelpA");
*((_DWORD *)Data + 2) = HtmlHelpA; /*0x1028f226*/
if ( HtmlHelpA == nullptr ) /*0x1028f229*/
{
FreeLibrary(hLibModule: *((HMODULE *)Data + 1)); /*0x1028f22e*/
*((_DWORD *)Data + 1) = 0; /*0x1028f234*/
return 0; /*0x1028f234*/
}
}
AfxUnlockGlobals(a1: 12); /*0x1028f23e*/
return (*((int (__stdcall **)(int, int, int, int))Data + 2))(a1, a2, a3, a4); /*0x1028f256*/
}
