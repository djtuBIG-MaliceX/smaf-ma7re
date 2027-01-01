// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __close
// address: 0x100426c4
// end: 0x1004275f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _close(int FileHandle)
{
int *v1; // edi
int v2; // esi
int v4; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x100426f9*/
&& (v1 = &dword_10239D60[FileHandle >> 5], v2 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x100426fc*/
if ( (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0 ) /*0x1004270d*/
{
v4 = _close_lk(FileHandle); /*0x10042716*/
}
else
{
*_errno() = 9; /*0x10042720*/
v4 = -1; /*0x10042726*/
}
_unlock_fhandle(a1: FileHandle); /*0x1004273c*/
return v4; /*0x10042733*/
}
else
{
*_errno() = 9; /*0x10042748*/
*__doserrno() = 0; /*0x10042753*/
return -1; /*0x10042756*/
}
}
