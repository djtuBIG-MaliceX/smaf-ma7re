// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fflush_lk
// address: 0x1028a550
// end: 0x1028a57e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fflush_lk(int a1)
{
if ( _flush((_DWORD *)a1) != 0 ) /*0x1028a55e*/
return -1; /*0x1028a560*/
if ( (*(_BYTE *)(a1 + 13) & 0x40) != 0 ) /*0x1028a569*/
return -(_commit(FileHandle: *(_DWORD *)(a1 + 16)) != 0); /*0x1028a576*/
return 0; /*0x1028a563*/
}
