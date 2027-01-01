// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __close_lk
// address: 0x10042641
// end: 0x100426c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _close_lk(int FileHandle)
{
intptr_t osfhandle; // edi
void *v2; // eax
DWORD LastError; // edi

if ( _get_osfhandle(FileHandle) == -1 /*0x1004267b*/
|| (FileHandle == 1 || FileHandle == 2)
&& (osfhandle = _get_osfhandle(FileHandle: 2), _get_osfhandle(FileHandle: 1) == osfhandle)
|| (v2 = (void *)_get_osfhandle(FileHandle), CloseHandle(hObject: v2)) )
{
LastError = 0; /*0x1004268f*/
}
else
{
LastError = GetLastError(); /*0x1004268b*/
}
_free_osfhnd(a1: FileHandle); /*0x10042692*/
*(_BYTE *)(dword_10239D60[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4) = 0; /*0x100426ac*/
if ( LastError == 0 ) /*0x100426b1*/
return 0; /*0x100426bf*/
_dosmaperr(a1: LastError); /*0x100426b4*/
return -1; /*0x100426c1*/
}
