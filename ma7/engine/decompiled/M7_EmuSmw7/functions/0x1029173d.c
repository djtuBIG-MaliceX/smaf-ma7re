// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxOleSetUserCtrl@@YGXH@Z
// address: 0x1029173d
// end: 0x1029174c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxOleSetUserCtrl(int a1)
{
*((_DWORD *)AfxGetModuleState() + 12) = a1; /*0x10291746*/
}
