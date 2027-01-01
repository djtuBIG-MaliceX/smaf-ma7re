// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lseek
// address: 0x10288a23
// end: 0x10288ace
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _lseek(int FileHandle, int Offset, int Origin)
{
int *v3; // edi
int v4; // esi
DWORD v6; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x10288a58*/
&& (v3 = &dword_10AB89A0[FileHandle >> 5], v4 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x10288a5b*/
if ( (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0 ) /*0x10288a6c*/
{
v6 = _lseek_lk(FileHandle, lDistanceToMove: Offset, dwMoveMethod: Origin); /*0x10288a7d*/
}
else
{
*_errno() = 9; /*0x10288a87*/
*__doserrno() = 0; /*0x10288a92*/
v6 = 0xFFFFFFFF; /*0x10288a95*/
}
_unlock_fhandle(a1: FileHandle); /*0x10288aab*/
return v6; /*0x10288aa2*/
}
else
{
*_errno() = 9; /*0x10288ab7*/
*__doserrno() = 0; /*0x10288ac2*/
return -1; /*0x10288ac5*/
}
}
