// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __errno
// address: 0x10283319
// end: 0x10283322
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl _errno()
{
return (int *)(_getptd() + 8); /*0x10283321*/
}
