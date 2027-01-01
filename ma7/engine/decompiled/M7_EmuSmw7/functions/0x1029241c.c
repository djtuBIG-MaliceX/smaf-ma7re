// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??3CNoTrackObject@@SGXPAX@Z
// address: 0x1029241c
// end: 0x1029242c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall CNoTrackObject::operator delete(void *a1)
{
if ( a1 != nullptr ) /*0x10292421*/
LocalFree(hMem: a1); /*0x10292423*/
}
