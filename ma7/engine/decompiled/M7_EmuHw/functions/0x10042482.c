// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fclose_lk
// address: 0x10042482
// end: 0x100424ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fclose_lk(int a1)
{
int v1; // edi

v1 = -1; /*0x10042488*/
if ( (*(_BYTE *)(a1 + 12) & 0x83) != 0 ) /*0x1004248f*/
{
v1 = _flush((_DWORD *)a1); /*0x10042498*/
_freebuf(a1); /*0x1004249a*/
if ( _close(FileHandle: *(_DWORD *)(a1 + 16)) >= 0 ) /*0x100424ac*/
{
if ( *(_DWORD *)(a1 + 28) != 0 ) /*0x100424b8*/
{
free(Block: *(void **)(a1 + 28)); /*0x100424bb*/
*(_DWORD *)(a1 + 28) = 0; /*0x100424c0*/
}
}
else
{
v1 = -1; /*0x100424ae*/
}
}
*(_DWORD *)(a1 + 12) = 0; /*0x100424c5*/
return v1; /*0x100424cb*/
}
