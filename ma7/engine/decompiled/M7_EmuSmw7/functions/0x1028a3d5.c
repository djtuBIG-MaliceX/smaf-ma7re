// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lseeki64_lk
// address: 0x1028a3d5
// end: 0x1028a458
// pseudocode: provider-specific Hex-Rays C (not original source)

__int64 __cdecl _lseeki64_lk(int FileHandle, LONG a2, int a3, DWORD dwMoveMethod)
{
void *osfhandle; // eax
DWORD LastError; // eax
_BYTE *v7; // eax
__int64 lDistanceToMove; // [esp+8h] [ebp-8h] BYREF

HIDWORD(lDistanceToMove) = a3; /*0x1028a3e9*/
osfhandle = (void *)_get_osfhandle(FileHandle); /*0x1028a3ec*/
if ( osfhandle == (void *)-1 ) /*0x1028a3f7*/
{
*_errno() = 9; /*0x1028a3fe*/
return -1; /*0x1028a433*/
}
LODWORD(lDistanceToMove) = SetFilePointer( /*0x1028a419*/
hFile: osfhandle,
lDistanceToMove: a2,
lpDistanceToMoveHigh: (PLONG)&lDistanceToMove + 1,
dwMoveMethod);
if ( (_DWORD)lDistanceToMove == -1 ) /*0x1028a41c*/
{
LastError = GetLastError(); /*0x1028a41e*/
if ( LastError != 0 ) /*0x1028a426*/
{
_dosmaperr(a1: LastError); /*0x1028a429*/
return -1; /*0x1028a429*/
}
}
v7 = (_BYTE *)(dword_10AB89A0[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4); /*0x1028a447*/
*v7 &= ~2u; /*0x1028a44b*/
return lDistanceToMove; /*0x1028a454*/
}
