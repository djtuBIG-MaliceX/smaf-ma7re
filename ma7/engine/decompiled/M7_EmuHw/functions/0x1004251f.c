// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __commit
// address: 0x1004251f
// end: 0x100425db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _commit(int FileHandle)
{
int *v1; // edi
int v2; // esi
void *osfhandle; // eax
DWORD LastError; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber ) /*0x10042534*/
{
v1 = &dword_10239D60[FileHandle >> 5]; /*0x1004253f*/
v2 = 36 * (FileHandle & 0x1F); /*0x1004254e*/
if ( (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0 ) /*0x10042558*/
{
_lock_fhandle(a1: FileHandle); /*0x1004255b*/
if ( (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0 ) /*0x1004256c*/
{
osfhandle = (void *)_get_osfhandle(FileHandle); /*0x1004256f*/
if ( FlushFileBuffers(hFile: osfhandle) ) /*0x10042576*/
LastError = 0; /*0x1004258b*/
else
LastError = GetLastError(); /*0x10042586*/
if ( LastError == 0 ) /*0x10042593*/
goto LABEL_10; /*0x10042593*/
*__doserrno() = LastError; /*0x1004259d*/
}
*_errno() = 9; /*0x100425a4*/
LastError = 0xFFFFFFFF; /*0x100425aa*/
LABEL_10:
_unlock_fhandle(a1: FileHandle); /*0x100425ae*/
return LastError; /*0x100425ba*/
}
}
*_errno() = 9; /*0x100425cc*/
return -1; /*0x100425d5*/
}
