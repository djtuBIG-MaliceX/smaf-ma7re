// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __read
// address: 0x10041ec5
// end: 0x10041f70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _read(int FileHandle, void *DstBuf, unsigned int MaxCharCount)
{
int *v3; // edi
int v4; // esi
unsigned int lk; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x10041efa*/
&& (v3 = &dword_10239D60[FileHandle >> 5], v4 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x10041efd*/
if ( (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0 ) /*0x10041f0e*/
{
lk = _read_lk(FileHandle, lpBuffer: (char *)DstBuf, nNumberOfBytesToRead: MaxCharCount); /*0x10041f1f*/
}
else
{
*_errno() = 9; /*0x10041f29*/
*__doserrno() = 0; /*0x10041f34*/
lk = 0xFFFFFFFF; /*0x10041f37*/
}
_unlock_fhandle(a1: FileHandle); /*0x10041f4d*/
return lk; /*0x10041f44*/
}
else
{
*_errno() = 9; /*0x10041f59*/
*__doserrno() = 0; /*0x10041f64*/
return -1; /*0x10041f67*/
}
}
