// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lseek_lk
// address: 0x102889af
// end: 0x10288a23
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD __cdecl _lseek_lk(int FileHandle, LONG lDistanceToMove, DWORD dwMoveMethod)
{
void *osfhandle; // eax
DWORD v5; // edi
DWORD LastError; // eax
_BYTE *v7; // eax

osfhandle = (void *)_get_osfhandle(FileHandle); /*0x102889b5*/
if ( osfhandle == (void *)-1 ) /*0x102889be*/
{
*_errno() = 9; /*0x102889c5*/
return -1; /*0x102889cb*/
}
else
{
v5 = SetFilePointer(hFile: osfhandle, lDistanceToMove, lpDistanceToMoveHigh: nullptr, dwMoveMethod); /*0x102889e2*/
if ( v5 == -1 ) /*0x102889e7*/
LastError = GetLastError(); /*0x102889e9*/
else
LastError = 0; /*0x102889f1*/
if ( LastError != 0 ) /*0x102889f5*/
{
_dosmaperr(a1: LastError); /*0x102889f8*/
return -1; /*0x102889fe*/
}
else
{
v7 = (_BYTE *)(dword_10AB89A0[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4); /*0x10288a17*/
*v7 &= ~2u; /*0x10288a1b*/
return v5; /*0x10288a1e*/
}
}
}
