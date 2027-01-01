// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lseek
// address: 0x1003f617
// end: 0x1003f6c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _lseek(int FileHandle, int Offset, int Origin)
{
int *v3; // edi
int v4; // esi
DWORD v6; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x1003f64c*/
&& (v3 = &dword_10239D60[FileHandle >> 5], v4 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x1003f64f*/
if ( (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0 ) /*0x1003f660*/
{
v6 = _lseek_lk(FileHandle, lDistanceToMove: Offset, dwMoveMethod: Origin); /*0x1003f671*/
}
else
{
*_errno() = 9; /*0x1003f67b*/
*__doserrno() = 0; /*0x1003f686*/
v6 = 0xFFFFFFFF; /*0x1003f689*/
}
_unlock_fhandle(a1: FileHandle); /*0x1003f69f*/
return v6; /*0x1003f696*/
}
else
{
*_errno() = 9; /*0x1003f6ab*/
*__doserrno() = 0; /*0x1003f6b6*/
return -1; /*0x1003f6b9*/
}
}
