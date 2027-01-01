// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _IsEqualGUID
// address: 0x1027fca4
// end: 0x1027fcbc
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl IsEqualGUID(void *Buf1, void *Buf2)
{
return memcmp(Buf1, Buf2, Size: 0x10u) == 0; /*0x1027fcbb*/
}
