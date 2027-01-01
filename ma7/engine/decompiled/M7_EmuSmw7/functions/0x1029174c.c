// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxOleGetUserCtrl@@YGHXZ
// address: 0x1029174c
// end: 0x10291755
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxOleGetUserCtrl()
{
return *((_DWORD *)AfxGetModuleState() + 12); /*0x10291754*/
}
