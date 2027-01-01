// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __errno
// address: 0x1004012e
// end: 0x10040137
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl _errno()
{
return (int *)(_getptd() + 2); /*0x10040136*/
}
