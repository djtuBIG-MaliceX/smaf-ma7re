// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __read_lk
// address: 0x10041cea
// end: 0x10041ec5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl _read_lk(int FileHandle, char *lpBuffer, DWORD nNumberOfBytesToRead)
{
char *v3; // ebx
char *v4; // edx
int *v5; // edi
int v6; // esi
int v7; // eax
char v8; // cl
int v9; // eax
DWORD LastError; // eax
int v12; // ecx
char *v13; // ecx
bool v14; // cf
char v15; // al
char v16; // al
DWORD NumberOfBytesRead; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v18; // [esp+10h] [ebp-8h]
char Buffer; // [esp+17h] [ebp-1h] BYREF
char *nNumberOfBytesToReada; // [esp+28h] [ebp+10h]

v18 = 0; /*0x10041cf0*/
v3 = lpBuffer; /*0x10041cf9*/
v4 = lpBuffer; /*0x10041cfe*/
if ( nNumberOfBytesToRead != 0 ) /*0x10041d00*/
{
v5 = &dword_10239D60[FileHandle >> 5]; /*0x10041d14*/
v6 = 36 * (FileHandle & 0x1F); /*0x10041d1d*/
v7 = v6 + *v5; /*0x10041d20*/
v8 = *(_BYTE *)(v7 + 4); /*0x10041d22*/
if ( (v8 & 2) == 0 ) /*0x10041d28*/
{
if ( (v8 & 0x48) != 0 && *(_BYTE *)(v7 + 5) != 10 ) /*0x10041d37*/
{
--nNumberOfBytesToRead; /*0x10041d3f*/
*lpBuffer = *(_BYTE *)(*v5 + v6 + 5); /*0x10041d42*/
v9 = *v5; /*0x10041d44*/
v4 = lpBuffer + 1; /*0x10041d46*/
v18 = 1; /*0x10041d49*/
*(_BYTE *)(v9 + v6 + 5) = 10; /*0x10041d50*/
}
if ( !ReadFile( /*0x10041d6c*/
hFile: *(HANDLE *)(*v5 + 36 * (FileHandle & 0x1F)),
lpBuffer: v4,
nNumberOfBytesToRead,
lpNumberOfBytesRead: &NumberOfBytesRead,
lpOverlapped: nullptr) )
{
LastError = GetLastError(); /*0x10041d6e*/
if ( LastError == 5 ) /*0x10041d79*/
{
*_errno() = 9; /*0x10041d80*/
*__doserrno() = 5; /*0x10041d8b*/
return -1; /*0x10041da2*/
}
if ( LastError != 109 ) /*0x10041d92*/
{
_dosmaperr(a1: LastError); /*0x10041d99*/
return -1; /*0x10041d99*/
}
return 0; /*0x10041d92*/
}
v12 = *v5; /*0x10041daa*/
v18 += NumberOfBytesRead; /*0x10041dac*/
if ( *(char *)(v12 + v6 + 4) < 0 ) /*0x10041db4*/
{
if ( NumberOfBytesRead != 0 && *lpBuffer == 10 ) /*0x10041dc1*/
*(_BYTE *)(v12 + v6 + 4) |= 4u; /*0x10041dc9*/
else
*(_BYTE *)(*v5 + v6 + 4) &= ~4u; /*0x10041dd4*/
v13 = &lpBuffer[v18]; /*0x10041ddd*/
v14 = lpBuffer < &lpBuffer[v18]; /*0x10041ddf*/
nNumberOfBytesToReada = lpBuffer; /*0x10041de1*/
v18 += (unsigned int)lpBuffer; /*0x10041de4*/
if ( v14 ) /*0x10041de7*/
{
do /*0x10041df0*/
{
v15 = *nNumberOfBytesToReada; /*0x10041df0*/
if ( *nNumberOfBytesToReada == 26 ) /*0x10041df4*/
{
if ( (*(_BYTE *)(*v5 + v6 + 4) & 0x40) == 0 ) /*0x10041eaa*/
*(_BYTE *)(*v5 + v6 + 4) |= 2u; /*0x10041eb0*/
return v3 - lpBuffer; /*0x10041eb0*/
}
if ( v15 == 13 ) /*0x10041dfc*/
{
if ( nNumberOfBytesToReada < v13 - 1 ) /*0x10041e0d*/
{
if ( nNumberOfBytesToReada[1] != 10 ) /*0x10041e16*/
{
++nNumberOfBytesToReada; /*0x10041e1e*/
LABEL_35:
*v3 = 13; /*0x10041e91*/
LABEL_36:
++v3; /*0x10041e94*/
goto LABEL_37; /*0x10041e94*/
}
nNumberOfBytesToReada += 2; /*0x10041e18*/
goto LABEL_33; /*0x10041e1c*/
}
++nNumberOfBytesToReada; /*0x10041e23*/
if ( !ReadFile( /*0x10041e4f*/
hFile: *(HANDLE *)(*v5 + 36 * (FileHandle & 0x1F)),
lpBuffer: &Buffer,
nNumberOfBytesToRead: 1u,
lpNumberOfBytesRead: &NumberOfBytesRead,
lpOverlapped: nullptr)
&& GetLastError() != 0
|| NumberOfBytesRead == 0 )
{
goto LABEL_35; /*0x10041e4f*/
}
if ( (*(_BYTE *)(*v5 + v6 + 4) & 0x48) != 0 ) /*0x10041e58*/
{
v16 = Buffer; /*0x10041e5a*/
if ( Buffer != 10 ) /*0x10041e5f*/
{
*v3 = 13; /*0x10041e61*/
*(_BYTE *)(*v5 + v6 + 5) = v16; /*0x10041e66*/
goto LABEL_36; /*0x10041e6a*/
}
LABEL_33:
*v3 = 10; /*0x10041e77*/
goto LABEL_36; /*0x10041e7a*/
}
if ( v3 == lpBuffer && Buffer == 10 ) /*0x10041e75*/
goto LABEL_33; /*0x10041e75*/
_lseek_lk(FileHandle, lDistanceToMove: -1, dwMoveMethod: 1u); /*0x10041e83*/
if ( Buffer != 10 ) /*0x10041e8f*/
goto LABEL_35; /*0x10041e8f*/
}
else
{
*v3++ = v15; /*0x10041dfe*/
++nNumberOfBytesToReada; /*0x10041e01*/
}
LABEL_37:
v13 = (char *)v18; /*0x10041e95*/
}
while ( (unsigned int)nNumberOfBytesToReada < v18 ); /*0x10041df0*/
}
return v3 - lpBuffer; /*0x10041eb3*/
}
return v18; /*0x10041ebc*/
}
}
return 0; /*0x10041ec0*/
}
