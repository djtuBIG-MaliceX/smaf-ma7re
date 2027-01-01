// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtInitCritSecNoSpinCount@8
// address: 0x10040093
// end: 0x100400a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall __crtInitCritSecNoSpinCount(LPCRITICAL_SECTION lpCriticalSection, int a2)
{
InitializeCriticalSection(lpCriticalSection); /*0x10040097*/
return 1; /*0x100400a0*/
}
