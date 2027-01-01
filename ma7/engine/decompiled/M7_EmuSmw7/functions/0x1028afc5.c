// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __commit
// address: 0x1028afc5
// end: 0x1028b081
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _commit(int FileHandle)
{
int *v1; // edi
int v2; // esi
void *osfhandle; // eax
DWORD LastError; // [esp+Ch] [ebp-1Ch]

if ( FileHandle < uNumber ) /*0x1028afda*/
{
v1 = &dword_10AB89A0[FileHandle >> 5]; /*0x1028afe5*/
v2 = 36 * (FileHandle & 0x1F); /*0x1028aff4*/
if ( (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0 ) /*0x1028affe*/
{
_lock_fhandle(a1: FileHandle); /*0x1028b001*/
if ( (*(_BYTE *)(*v1 + v2 + 4) & 1) != 0 ) /*0x1028b012*/
{
osfhandle = (void *)_get_osfhandle(FileHandle); /*0x1028b015*/
if ( FlushFileBuffers(hFile: osfhandle) ) /*0x1028b01c*/
LastError = 0; /*0x1028b031*/
else
LastError = GetLastError(); /*0x1028b02c*/
if ( LastError == 0 ) /*0x1028b039*/
goto LABEL_10; /*0x1028b039*/
*__doserrno() = LastError; /*0x1028b043*/
}
*_errno() = 9; /*0x1028b04a*/
LastError = 0xFFFFFFFF; /*0x1028b050*/
LABEL_10:
_unlock_fhandle(a1: FileHandle); /*0x1028b054*/
return LastError; /*0x1028b060*/
}
}
*_errno() = 9; /*0x1028b072*/
return -1; /*0x1028b07b*/
}
