// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lseek_lk
// address: 0x1003f5a3
// end: 0x1003f617
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD __cdecl _lseek_lk(int FileHandle, LONG lDistanceToMove, DWORD dwMoveMethod)
{
void *osfhandle; // eax
DWORD v5; // edi
DWORD LastError; // eax
_BYTE *v7; // eax

osfhandle = (void *)_get_osfhandle(FileHandle); /*0x1003f5a9*/
if ( osfhandle == (void *)-1 ) /*0x1003f5b2*/
{
*_errno() = 9; /*0x1003f5b9*/
return -1; /*0x1003f5bf*/
}
else
{
v5 = SetFilePointer(hFile: osfhandle, lDistanceToMove, lpDistanceToMoveHigh: nullptr, dwMoveMethod); /*0x1003f5d6*/
if ( v5 == -1 ) /*0x1003f5db*/
LastError = GetLastError(); /*0x1003f5dd*/
else
LastError = 0; /*0x1003f5e5*/
if ( LastError != 0 ) /*0x1003f5e9*/
{
_dosmaperr(a1: LastError); /*0x1003f5ec*/
return -1; /*0x1003f5f2*/
}
else
{
v7 = (_BYTE *)(dword_10239D60[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4); /*0x1003f60b*/
*v7 &= ~2u; /*0x1003f60f*/
return v5; /*0x1003f612*/
}
}
}
