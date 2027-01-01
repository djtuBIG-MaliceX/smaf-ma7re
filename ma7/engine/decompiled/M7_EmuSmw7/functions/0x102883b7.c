// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ms_p5_mp_test_fdiv
// address: 0x102883b7
// end: 0x102883e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int _ms_p5_mp_test_fdiv()
{
HMODULE ModuleHandleA; // eax
BOOL (__stdcall *IsProcessorFeaturePresent)(DWORD); // eax

ModuleHandleA = GetModuleHandleA(lpModuleName: "KERNEL32"); /*0x102883bc*/
if ( ModuleHandleA != nullptr /*0x102883d4*/
&& (IsProcessorFeaturePresent = (BOOL (__stdcall *)(DWORD))GetProcAddress(
hModule: ModuleHandleA,
lpProcName: "IsProcessorFeaturePresent")) != nullptr )
{
return IsProcessorFeaturePresent(ProcessorFeature: 0); /*0x102883d8*/
}
else
{
return _ms_p5_test_fdiv(); /*0x102883db*/
}
}
