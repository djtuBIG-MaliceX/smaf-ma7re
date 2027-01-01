// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __read
// address: 0x1028a1a8
// end: 0x1028a253
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _read(int FileHandle, void *DstBuf, unsigned int MaxCharCount)
{
int *v3; // edi
int v4; // esi
unsigned int lk; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x1028a1dd*/
&& (v3 = &dword_10AB89A0[FileHandle >> 5], v4 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x1028a1e0*/
if ( (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0 ) /*0x1028a1f1*/
{
lk = _read_lk(FileHandle, lpBuffer: (char *)DstBuf, nNumberOfBytesToRead: MaxCharCount); /*0x1028a202*/
}
else
{
*_errno() = 9; /*0x1028a20c*/
*__doserrno() = 0; /*0x1028a217*/
lk = 0xFFFFFFFF; /*0x1028a21a*/
}
_unlock_fhandle(a1: FileHandle); /*0x1028a230*/
return lk; /*0x1028a227*/
}
else
{
*_errno() = 9; /*0x1028a23c*/
*__doserrno() = 0; /*0x1028a247*/
return -1; /*0x1028a24a*/
}
}
