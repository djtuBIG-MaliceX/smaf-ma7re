// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __write_lk
// address: 0x1003f6c2
// end: 0x1003f890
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
int v19; // [esp+420h] [ebp+39Ch]

v19 = dword_1021F118; /*0x1003f6de*/
v14 = 0; /*0x1003f6e4*/
v13 = 0; /*0x1003f6e7*/
if ( nNumberOfBytesToWrite == 0 ) /*0x1003f6ea*/
return 0; /*0x1003f6ee*/
v4 = &dword_10239D60[FileHandle >> 5]; /*0x1003f70a*/
v5 = 36 * (FileHandle & 0x1F); /*0x1003f713*/
if ( (*(_BYTE *)(*v4 + v5 + 4) & 0x20) != 0 ) /*0x1003f71b*/
_lseeki64_lk(FileHandle, a2: 0, a3: 0, dwMoveMethod: 2u); /*0x1003f727*/
v6 = v5 + *v4; /*0x1003f731*/
if ( *(char *)(v6 + 4) < 0 ) /*0x1003f737*/
{
v15 = lpBuffer; /*0x1003f749*/
LastError = 0; /*0x1003f74c*/
while ( 1 ) /*0x1003f758*/
{
v7 = v15 - lpBuffer; /*0x1003f758*/
v8 = Buffer; /*0x1003f75e*/
for ( i = 0; i < 1024; ++i ) /*0x1003f761*/
{
if ( v7 >= nNumberOfBytesToWrite ) /*0x1003f76a*/
break; /*0x1003f76a*/
v9 = v15++; /*0x1003f76c*/
v10 = *v9; /*0x1003f772*/
++v7; /*0x1003f774*/
if ( v10 == 10 ) /*0x1003f778*/
{
++v13; /*0x1003f77a*/
*v8++ = 13; /*0x1003f77d*/
++i; /*0x1003f781*/
}
*v8++ = v10; /*0x1003f784*/
}
v11 = v8 - Buffer; /*0x1003f798*/
if ( !WriteFile( /*0x1003f7b2*/
hFile: *(HANDLE *)(*v4 + 36 * (FileHandle & 0x1F)),
lpBuffer: Buffer,
nNumberOfBytesToWrite: v8 - Buffer,
lpNumberOfBytesWritten: &NumberOfBytesWritten,
lpOverlapped: nullptr) )
break; /*0x1003f7b2*/
v14 += NumberOfBytesWritten; /*0x1003f7b7*/
if ( (int)NumberOfBytesWritten < v11 || v15 - lpBuffer >= nNumberOfBytesToWrite ) /*0x1003f7cf*/
goto LABEL_17; /*0x1003f7cf*/
}
}
else if ( WriteFile( /*0x1003f81d*/
hFile: *(HANDLE *)v6,
lpBuffer,
nNumberOfBytesToWrite,
lpNumberOfBytesWritten: &NumberOfBytesWritten,
lpOverlapped: nullptr) )
{
LastError = 0; /*0x1003f82a*/
v14 = NumberOfBytesWritten; /*0x1003f82d*/
LABEL_17:
if ( v14 != 0 ) /*0x1003f7e3*/
return v14 - v13; /*0x1003f877*/
if ( LastError != 0 ) /*0x1003f7ec*/
{
if ( LastError == 5 ) /*0x1003f7f4*/
{
*_errno() = 9; /*0x1003f7fb*/
*__doserrno() = 5; /*0x1003f806*/
}
else
{
_dosmaperr(a1: LastError); /*0x1003f840*/
}
}
else
{
if ( (*(_BYTE *)(*v4 + v5 + 4) & 0x40) != 0 && *lpBuffer == 26 ) /*0x1003f85a*/
return 0; /*0x1003f85e*/
*_errno() = 28; /*0x1003f865*/
*__doserrno() = 0; /*0x1003f870*/
}
return -1; /*0x1003f87c*/
}
LastError = GetLastError(); /*0x1003f7d3*/
goto LABEL_17; /*0x1003f7d9*/
}
