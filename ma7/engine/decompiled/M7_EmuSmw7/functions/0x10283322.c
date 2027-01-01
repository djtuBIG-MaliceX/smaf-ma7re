// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___doserrno
// address: 0x10283322
// end: 0x1028332b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int *__cdecl __doserrno()
{
return (unsigned int *)(_getptd() + 12); /*0x1028332a*/
}
