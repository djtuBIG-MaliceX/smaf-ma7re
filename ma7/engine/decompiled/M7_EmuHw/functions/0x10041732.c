// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __get_osfhandle
// address: 0x10041732
// end: 0x10041773
// pseudocode: provider-specific Hex-Rays C (not original source)

intptr_t __cdecl _get_osfhandle(int FileHandle)
{
int v1; // eax

if ( FileHandle < uNumber ) /*0x1004173c*/
{
v1 = dword_10239D60[FileHandle >> 5] + 36 * (FileHandle & 0x1F); /*0x10041750*/
if ( (*(_BYTE *)(v1 + 4) & 1) != 0 ) /*0x10041757*/
return *(_DWORD *)v1; /*0x10041759*/
}
*_errno() = 9; /*0x10041761*/
*__doserrno() = 0; /*0x1004176c*/
return -1; /*0x1004175b*/
}
