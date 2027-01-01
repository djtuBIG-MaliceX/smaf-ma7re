// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __isatty
// address: 0x1003f97f
// end: 0x1003f9a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _isatty(int FileHandle)
{
if ( FileHandle < uNumber ) /*0x1003f989*/
return *(_BYTE *)(dword_10239D60[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4) & 0x40; /*0x1003f9a5*/
else
return 0; /*0x1003f98b*/
}
