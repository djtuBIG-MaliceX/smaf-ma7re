// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __write
// address: 0x10288c9c
// end: 0x10288d47
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _write(int FileHandle, const void *Buf, unsigned int MaxCharCount)
{
int *v3; // edi
int v4; // esi
int v6; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x10288cd1*/
&& (v3 = &dword_10AB89A0[FileHandle >> 5], v4 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x10288cd4*/
if ( (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0 ) /*0x10288ce5*/
{
v6 = _write_lk(FileHandle, lpBuffer: (char *)Buf, nNumberOfBytesToWrite: MaxCharCount); /*0x10288cf6*/
}
else
{
*_errno() = 9; /*0x10288d00*/
*__doserrno() = 0; /*0x10288d0b*/
v6 = -1; /*0x10288d0e*/
}
_unlock_fhandle(a1: FileHandle); /*0x10288d24*/
return v6; /*0x10288d1b*/
}
else
{
*_errno() = 9; /*0x10288d30*/
*__doserrno() = 0; /*0x10288d3b*/
return -1; /*0x10288d3e*/
}
}
