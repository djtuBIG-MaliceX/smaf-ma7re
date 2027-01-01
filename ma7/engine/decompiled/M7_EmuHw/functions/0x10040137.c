// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___doserrno
// address: 0x10040137
// end: 0x10040140
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int *__cdecl __doserrno()
{
return _getptd() + 3; /*0x1004013f*/
}
