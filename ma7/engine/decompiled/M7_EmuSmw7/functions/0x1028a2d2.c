// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __get_osfhandle
// address: 0x1028a2d2
// end: 0x1028a313
// pseudocode: provider-specific Hex-Rays C (not original source)

intptr_t __cdecl _get_osfhandle(int FileHandle)
{
int v1; // eax

if ( FileHandle < uNumber ) /*0x1028a2dc*/
{
v1 = dword_10AB89A0[FileHandle >> 5] + 36 * (FileHandle & 0x1F); /*0x1028a2f0*/
if ( (*(_BYTE *)(v1 + 4) & 1) != 0 ) /*0x1028a2f7*/
return *(_DWORD *)v1; /*0x1028a2f9*/
}
*_errno() = 9; /*0x1028a301*/
*__doserrno() = 0; /*0x1028a30c*/
return -1; /*0x1028a2fb*/
}
