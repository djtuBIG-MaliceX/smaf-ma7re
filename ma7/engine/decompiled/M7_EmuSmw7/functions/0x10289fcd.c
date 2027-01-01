// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __read_lk
// address: 0x10289fcd
// end: 0x1028a1a8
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

v18 = 0; /*0x10289fd3*/
v3 = lpBuffer; /*0x10289fdc*/
v4 = lpBuffer; /*0x10289fe1*/
if ( nNumberOfBytesToRead != 0 ) /*0x10289fe3*/
{
v5 = &dword_10AB89A0[FileHandle >> 5]; /*0x10289ff7*/
v6 = 36 * (FileHandle & 0x1F); /*0x1028a000*/
v7 = v6 + *v5; /*0x1028a003*/
v8 = *(_BYTE *)(v7 + 4); /*0x1028a005*/
if ( (v8 & 2) == 0 ) /*0x1028a00b*/
{
if ( (v8 & 0x48) != 0 && *(_BYTE *)(v7 + 5) != 10 ) /*0x1028a01a*/
{
--nNumberOfBytesToRead; /*0x1028a022*/
*lpBuffer = *(_BYTE *)(*v5 + v6 + 5); /*0x1028a025*/
v9 = *v5; /*0x1028a027*/
v4 = lpBuffer + 1; /*0x1028a029*/
v18 = 1; /*0x1028a02c*/
*(_BYTE *)(v9 + v6 + 5) = 10; /*0x1028a033*/
}
if ( !ReadFile( /*0x1028a04f*/
hFile: *(HANDLE *)(*v5 + 36 * (FileHandle & 0x1F)),
lpBuffer: v4,
nNumberOfBytesToRead,
lpNumberOfBytesRead: &NumberOfBytesRead,
lpOverlapped: nullptr) )
{
LastError = GetLastError(); /*0x1028a051*/
if ( LastError == 5 ) /*0x1028a05c*/
{
*_errno() = 9; /*0x1028a063*/
*__doserrno() = 5; /*0x1028a06e*/
return -1; /*0x1028a085*/
}
if ( LastError != 109 ) /*0x1028a075*/
{
_dosmaperr(a1: LastError); /*0x1028a07c*/
return -1; /*0x1028a07c*/
}
return 0; /*0x1028a075*/
}
v12 = *v5; /*0x1028a08d*/
v18 += NumberOfBytesRead; /*0x1028a08f*/
if ( *(char *)(v12 + v6 + 4) < 0 ) /*0x1028a097*/
{
if ( NumberOfBytesRead != 0 && *lpBuffer == 10 ) /*0x1028a0a4*/
*(_BYTE *)(v12 + v6 + 4) |= 4u; /*0x1028a0ac*/
else
*(_BYTE *)(*v5 + v6 + 4) &= ~4u; /*0x1028a0b7*/
v13 = &lpBuffer[v18]; /*0x1028a0c0*/
v14 = lpBuffer < &lpBuffer[v18]; /*0x1028a0c2*/
nNumberOfBytesToReada = lpBuffer; /*0x1028a0c4*/
v18 += (unsigned int)lpBuffer; /*0x1028a0c7*/
if ( v14 ) /*0x1028a0ca*/
{
do /*0x1028a0d3*/
{
v15 = *nNumberOfBytesToReada; /*0x1028a0d3*/
if ( *nNumberOfBytesToReada == 26 ) /*0x1028a0d7*/
{
if ( (*(_BYTE *)(*v5 + v6 + 4) & 0x40) == 0 ) /*0x1028a18d*/
*(_BYTE *)(*v5 + v6 + 4) |= 2u; /*0x1028a193*/
return v3 - lpBuffer; /*0x1028a193*/
}
if ( v15 == 13 ) /*0x1028a0df*/
{
if ( nNumberOfBytesToReada < v13 - 1 ) /*0x1028a0f0*/
{
if ( nNumberOfBytesToReada[1] != 10 ) /*0x1028a0f9*/
{
++nNumberOfBytesToReada; /*0x1028a101*/
LABEL_35:
*v3 = 13; /*0x1028a174*/
LABEL_36:
++v3; /*0x1028a177*/
goto LABEL_37; /*0x1028a177*/
}
nNumberOfBytesToReada += 2; /*0x1028a0fb*/
goto LABEL_33; /*0x1028a0ff*/
}
++nNumberOfBytesToReada; /*0x1028a106*/
if ( !ReadFile( /*0x1028a132*/
hFile: *(HANDLE *)(*v5 + 36 * (FileHandle & 0x1F)),
lpBuffer: &Buffer,
nNumberOfBytesToRead: 1u,
lpNumberOfBytesRead: &NumberOfBytesRead,
lpOverlapped: nullptr)
&& GetLastError() != 0
|| NumberOfBytesRead == 0 )
{
goto LABEL_35; /*0x1028a132*/
}
if ( (*(_BYTE *)(*v5 + v6 + 4) & 0x48) != 0 ) /*0x1028a13b*/
{
v16 = Buffer; /*0x1028a13d*/
if ( Buffer != 10 ) /*0x1028a142*/
{
*v3 = 13; /*0x1028a144*/
*(_BYTE *)(*v5 + v6 + 5) = v16; /*0x1028a149*/
goto LABEL_36; /*0x1028a14d*/
}
LABEL_33:
*v3 = 10; /*0x1028a15a*/
goto LABEL_36; /*0x1028a15d*/
}
if ( v3 == lpBuffer && Buffer == 10 ) /*0x1028a158*/
goto LABEL_33; /*0x1028a158*/
_lseek_lk(FileHandle, lDistanceToMove: -1, dwMoveMethod: 1u); /*0x1028a166*/
if ( Buffer != 10 ) /*0x1028a172*/
goto LABEL_35; /*0x1028a172*/
}
else
{
*v3++ = v15; /*0x1028a0e1*/
++nNumberOfBytesToReada; /*0x1028a0e4*/
}
LABEL_37:
v13 = (char *)v18; /*0x1028a178*/
}
while ( (unsigned int)nNumberOfBytesToReada < v18 ); /*0x1028a0d3*/
}
return v3 - lpBuffer; /*0x1028a196*/
}
return v18; /*0x1028a19f*/
}
}
return 0; /*0x1028a1a3*/
}
