// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fflush_lk
// address: 0x100419b0
// end: 0x100419de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fflush_lk(int a1)
{
if ( _flush((_DWORD *)a1) != 0 ) /*0x100419be*/
return -1; /*0x100419c0*/
if ( (*(_BYTE *)(a1 + 13) & 0x40) != 0 ) /*0x100419c9*/
return -(_commit(FileHandle: *(_DWORD *)(a1 + 16)) != 0); /*0x100419d6*/
return 0; /*0x100419c3*/
}
