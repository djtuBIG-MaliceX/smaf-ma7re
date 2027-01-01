// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __isatty
// address: 0x10288d8b
// end: 0x10288db5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _isatty(int FileHandle)
{
if ( FileHandle < uNumber ) /*0x10288d95*/
return *(_BYTE *)(dword_10AB89A0[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4) & 0x40; /*0x10288db1*/
else
return 0; /*0x10288d97*/
}
