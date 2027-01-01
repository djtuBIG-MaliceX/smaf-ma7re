// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fclose_lk
// address: 0x1028af28
// end: 0x1028af74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fclose_lk(int a1)
{
int v1; // edi

v1 = -1; /*0x1028af2e*/
if ( (*(_BYTE *)(a1 + 12) & 0x83) != 0 ) /*0x1028af35*/
{
v1 = _flush((_DWORD *)a1); /*0x1028af3e*/
_freebuf(a1); /*0x1028af40*/
if ( _close(FileHandle: *(_DWORD *)(a1 + 16)) >= 0 ) /*0x1028af52*/
{
if ( *(_DWORD *)(a1 + 28) != 0 ) /*0x1028af5e*/
{
free(Block: *(void **)(a1 + 28)); /*0x1028af61*/
*(_DWORD *)(a1 + 28) = 0; /*0x1028af66*/
}
}
else
{
v1 = -1; /*0x1028af54*/
}
}
*(_DWORD *)(a1 + 12) = 0; /*0x1028af6b*/
return v1; /*0x1028af71*/
}
