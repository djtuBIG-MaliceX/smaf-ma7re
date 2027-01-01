// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___crtTlsAlloc@4
// address: 0x1003b323
// end: 0x1003b32c
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
DWORD __stdcall __crtTlsAlloc(int a1)
{
return TlsAlloc(); /*0x1003b329*/
}
