// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __write_lk
// address: 0x10288ace
// end: 0x10288c9c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _write_lk(int FileHandle, char *lpBuffer, DWORD nNumberOfBytesToWrite)
{
int *v4; // ebx
int v5; // esi
int v6; // eax
DWORD v7; // ecx
_BYTE *v8; // eax
char *v9; // edx
char v10; // dl
signed int v11; // edi
DWORD NumberOfBytesWritten; // [esp+4h] [ebp-80h] BYREF
int v13; // [esp+8h] [ebp-7Ch]
DWORD v14; // [esp+Ch] [ebp-78h]
char *v15; // [esp+10h] [ebp-74h]
int i; // [esp+14h] [ebp-70h]
DWORD LastError; // [esp+18h] [ebp-6Ch]
_BYTE Buffer[1028]; // [esp+1Ch] [ebp-68h] BYREF

v14 = 0; /*0x10288af0*/
v13 = 0; /*0x10288af3*/
if ( nNumberOfBytesToWrite == 0 ) /*0x10288af6*/
return 0; /*0x10288afa*/
v4 = &dword_10AB89A0[FileHandle >> 5]; /*0x10288b16*/
v5 = 36 * (FileHandle & 0x1F); /*0x10288b1f*/
if ( (*(_BYTE *)(*v4 + v5 + 4) & 0x20) != 0 ) /*0x10288b27*/
_lseeki64_lk(FileHandle, a2: 0, a3: 0, dwMoveMethod: 2u); /*0x10288b33*/
v6 = v5 + *v4; /*0x10288b3d*/
if ( *(char *)(v6 + 4) < 0 ) /*0x10288b43*/
{
v15 = lpBuffer; /*0x10288b55*/
LastError = 0; /*0x10288b58*/
while ( 1 ) /*0x10288b64*/
{
v7 = v15 - lpBuffer; /*0x10288b64*/
v8 = Buffer; /*0x10288b6a*/
for ( i = 0; i < 1024; ++i ) /*0x10288b6d*/
{
if ( v7 >= nNumberOfBytesToWrite ) /*0x10288b76*/
break; /*0x10288b76*/
v9 = v15++; /*0x10288b78*/
v10 = *v9; /*0x10288b7e*/
++v7; /*0x10288b80*/
if ( v10 == 10 ) /*0x10288b84*/
{
++v13; /*0x10288b86*/
*v8++ = 13; /*0x10288b89*/
++i; /*0x10288b8d*/
}
*v8++ = v10; /*0x10288b90*/
}
v11 = v8 - Buffer; /*0x10288ba4*/
if ( !WriteFile( /*0x10288bbe*/
hFile: *(HANDLE *)(*v4 + 36 * (FileHandle & 0x1F)),
lpBuffer: Buffer,
nNumberOfBytesToWrite: v8 - Buffer,
lpNumberOfBytesWritten: &NumberOfBytesWritten,
lpOverlapped: nullptr) )
break; /*0x10288bbe*/
v14 += NumberOfBytesWritten; /*0x10288bc3*/
if ( (int)NumberOfBytesWritten < v11 || v15 - lpBuffer >= nNumberOfBytesToWrite ) /*0x10288bdb*/
goto LABEL_17; /*0x10288bdb*/
}
}
else if ( WriteFile( /*0x10288c29*/
hFile: *(HANDLE *)v6,
lpBuffer,
nNumberOfBytesToWrite,
lpNumberOfBytesWritten: &NumberOfBytesWritten,
lpOverlapped: nullptr) )
{
LastError = 0; /*0x10288c36*/
v14 = NumberOfBytesWritten; /*0x10288c39*/
LABEL_17:
if ( v14 != 0 ) /*0x10288bef*/
return v14 - v13; /*0x10288c83*/
if ( LastError != 0 ) /*0x10288bf8*/
{
if ( LastError == 5 ) /*0x10288c00*/
{
*_errno() = 9; /*0x10288c07*/
*__doserrno() = 5; /*0x10288c12*/
}
else
{
_dosmaperr(a1: LastError); /*0x10288c4c*/
}
}
else
{
if ( (*(_BYTE *)(*v4 + v5 + 4) & 0x40) != 0 && *lpBuffer == 26 ) /*0x10288c66*/
return 0; /*0x10288c6a*/
*_errno() = 28; /*0x10288c71*/
*__doserrno() = 0; /*0x10288c7c*/
}
return -1; /*0x10288c88*/
}
LastError = GetLastError(); /*0x10288bdf*/
goto LABEL_17; /*0x10288be5*/
}
