// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __close_lk
// address: 0x1028b3a9
// end: 0x1028b42c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _close_lk(int FileHandle)
{
intptr_t osfhandle; // edi
void *v2; // eax
DWORD LastError; // edi

if ( _get_osfhandle(FileHandle) == -1 /*0x1028b3e3*/
|| (FileHandle == 1 || FileHandle == 2)
&& (osfhandle = _get_osfhandle(FileHandle: 2), _get_osfhandle(FileHandle: 1) == osfhandle)
|| (v2 = (void *)_get_osfhandle(FileHandle), CloseHandle(hObject: v2)) )
{
LastError = 0; /*0x1028b3f7*/
}
else
{
LastError = GetLastError(); /*0x1028b3f3*/
}
_free_osfhnd(a1: FileHandle); /*0x1028b3fa*/
*(_BYTE *)(dword_10AB89A0[FileHandle >> 5] + 36 * (FileHandle & 0x1F) + 4) = 0; /*0x1028b414*/
if ( LastError == 0 ) /*0x1028b419*/
return 0; /*0x1028b427*/
_dosmaperr(a1: LastError); /*0x1028b41c*/
return -1; /*0x1028b429*/
}
