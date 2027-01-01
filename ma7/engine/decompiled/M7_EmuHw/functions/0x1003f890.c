// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __write
// address: 0x1003f890
// end: 0x1003f93b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _write(int FileHandle, const void *Buf, unsigned int MaxCharCount)
{
int *v3; // edi
int v4; // esi
int v6; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber /*0x1003f8c5*/
&& (v3 = &dword_10239D60[FileHandle >> 5], v4 = 36 * (FileHandle & 0x1F), (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0) )
{
_lock_fhandle(a1: FileHandle); /*0x1003f8c8*/
if ( (*(_BYTE *)(*v3 + v4 + 4) & 1) != 0 ) /*0x1003f8d9*/
{
v6 = _write_lk(FileHandle, lpBuffer: (char *)Buf, nNumberOfBytesToWrite: MaxCharCount); /*0x1003f8ea*/
}
else
{
*_errno() = 9; /*0x1003f8f4*/
*__doserrno() = 0; /*0x1003f8ff*/
v6 = -1; /*0x1003f902*/
}
_unlock_fhandle(a1: FileHandle); /*0x1003f918*/
return v6; /*0x1003f90f*/
}
else
{
*_errno() = 9; /*0x1003f924*/
*__doserrno() = 0; /*0x1003f92f*/
return -1; /*0x1003f932*/
}
}
