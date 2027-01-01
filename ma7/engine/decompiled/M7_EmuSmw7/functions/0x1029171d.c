// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxOleCanExitApp@@YGHXZ
// address: 0x1029171d
// end: 0x1029172d
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall AfxOleCanExitApp()
{
return *((_DWORD *)AfxGetModuleState() + 11) == 0; /*0x1029172c*/
}
