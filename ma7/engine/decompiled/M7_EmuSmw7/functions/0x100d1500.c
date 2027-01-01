// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fileno
// address: 0x100d1500
// end: 0x100d1508
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fileno(FILE *Stream)
{
return Stream->_file; /*0x100d1507*/
}
