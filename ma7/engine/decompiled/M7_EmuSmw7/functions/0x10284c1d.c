// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtTlsAlloc@4
// address: 0x10284c1d
// end: 0x10284c26
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
DWORD __stdcall __crtTlsAlloc(int a1)
{
return TlsAlloc(); /*0x10284c23*/
}
