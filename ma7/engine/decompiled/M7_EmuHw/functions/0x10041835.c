// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lseeki64_lk
// address: 0x10041835
// end: 0x100418b8
// pseudocode: provider-specific Hex-Rays C (not original source)

__int64 __cdecl _lseeki64_lk(int FileHandle, LONG a2, int a3, DWORD dwMoveMethod)
{
void *osfhandle; // eax
DWORD LastError; // eax
_BYTE *v7; // eax
__int64 lDistanceToMove; // [esp+8h] [ebp-8h] BYREF

HIDWORD(lDistanceToMove) = a3; /*0x10041849*/
osfhandle = (void *)_get_osfhandle(FileHandle); /*0x1004184c*/
if ( osfhandle == (void *)-1 ) /*0x10041857*/
{
*_errno() = 9; /*0x1004185e*/
return -1; /*0x10041893*/
}
LODWORD(lDistanceToMove) = SetFilePointer( /*0x10041879*/
hFile: osfhandle,
lDistanceToMove: a2,
lpDistanceToMoveHigh: (PLONG)&lDistanceToMove + 1,
dwMoveMethod);
if ( (_DWORD)lDistanceToMove == -1 ) /*0x1004187c*/
{
LastError = GetLastError(); /*0x1004187e*/
if ( LastError != 0 ) /*0x10041886*/
{
_dosmaperr(a1: LastError); /*0x10041889*/
return -1; /*0x10041889*/
}
}
v7 = (_BYTE *)(dword_10239D60[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4); /*0x100418a7*/
*v7 &= ~2u; /*0x100418ab*/
return lDistanceToMove; /*0x100418b4*/
}
