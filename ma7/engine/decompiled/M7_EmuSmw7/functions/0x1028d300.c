// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxFindStringResourceHandle@@YGPAUHINSTANCE__@@I@Z
// address: 0x1028d300
// end: 0x1028d30b
// pseudocode: provider-specific Hex-Rays C (not original source)

HINSTANCE __stdcall AfxFindStringResourceHandle(unsigned int a1)
{
return *((HINSTANCE *)AfxGetModuleState() + 3); /*0x1028d308*/
}
