// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __close
// address: 0x1028b42c
// end: 0x1028b4c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _close(int FileHandle)
{
int *v1; // edi
int v2; // esi
int v4; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x1028b461*/
&& (v1 = &dword_10AB89A0[FileHandle >> 5], v2 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x1028b464*/
if ( (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0 ) /*0x1028b475*/
{
v4 = _close_lk(FileHandle); /*0x1028b47e*/
}
else
{
*_errno() = 9; /*0x1028b488*/
v4 = -1; /*0x1028b48e*/
}
_unlock_fhandle(a1: FileHandle); /*0x1028b4a4*/
return v4; /*0x1028b49b*/
}
else
{
*_errno() = 9; /*0x1028b4b0*/
*__doserrno() = 0; /*0x1028b4bb*/
return -1; /*0x1028b4be*/
}
}
