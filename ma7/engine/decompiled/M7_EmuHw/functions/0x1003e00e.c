// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ioinit
// address: 0x1003e00e
// end: 0x1003e20c
// pseudocode: provider-specific Hex-Rays C (not original source)

int _ioinit()
{
_DWORD *v0; // eax
unsigned int i; // ecx
signed int v3; // edi
LPBYTE v4; // ebp
_DWORD *v5; // esi
_DWORD *v6; // eax
unsigned int j; // ecx
int k; // ebx
int v9; // esi
int m; // ebx
int v11; // esi
DWORD v12; // eax
HANDLE StdHandle; // eax
HANDLE v14; // edi
DWORD FileType; // eax
HANDLE *v16; // [esp+4h] [ebp-48h]
struct _STARTUPINFOA StartupInfo; // [esp+8h] [ebp-44h] BYREF

v0 = malloc(Size: 0x480u); /*0x1003e018*/
if ( v0 == nullptr ) /*0x1003e020*/
return -1; /*0x1003e025*/
dword_10239D60[0] = (int)v0; /*0x1003e02a*/
uNumber = 32; /*0x1003e02f*/
for ( i = (unsigned int)(v0 + 288); (unsigned int)v0 < i; i = dword_10239D60[0] + 1152 ) /*0x1003e039*/
{
*v0 = -1; /*0x1003e041*/
v0[2] = 0; /*0x1003e044*/
*((_BYTE *)v0 + 4) = 0; /*0x1003e048*/
*((_BYTE *)v0 + 5) = 10; /*0x1003e04c*/
v0 += 9; /*0x1003e056*/
}
GetStartupInfoA(lpStartupInfo: &StartupInfo); /*0x1003e06b*/
if ( StartupInfo.cbReserved2 != 0 && StartupInfo.lpReserved2 != nullptr ) /*0x1003e083*/
{
v3 = *(_DWORD *)StartupInfo.lpReserved2; /*0x1003e089*/
v4 = StartupInfo.lpReserved2 + 4; /*0x1003e08b*/
v16 = (HANDLE *)&StartupInfo.lpReserved2[*(_DWORD *)StartupInfo.lpReserved2 + 4]; /*0x1003e091*/
if ( *(int *)StartupInfo.lpReserved2 >= 2048 ) /*0x1003e09c*/
v3 = 2048; /*0x1003e09e*/
if ( (int)uNumber < v3 ) /*0x1003e0a6*/
{
v5 = &unk_10239D64; /*0x1003e0a8*/
while ( 1 ) /*0x1003e0ae*/
{
v6 = malloc(Size: 0x480u); /*0x1003e0ae*/
if ( v6 == nullptr ) /*0x1003e0b6*/
break; /*0x1003e0b6*/
uNumber += 32; /*0x1003e0b8*/
*v5 = v6; /*0x1003e0bf*/
for ( j = (unsigned int)(v6 + 288); (unsigned int)v6 < j; j = *v5 + 1152 ) /*0x1003e0c1*/
{
*v6 = -1; /*0x1003e0c9*/
v6[2] = 0; /*0x1003e0cc*/
*((_BYTE *)v6 + 4) = 0; /*0x1003e0d0*/
*((_BYTE *)v6 + 5) = 10; /*0x1003e0d4*/
v6 += 9; /*0x1003e0da*/
}
++v5; /*0x1003e0e3*/
if ( (int)uNumber >= v3 ) /*0x1003e0ec*/
goto LABEL_19; /*0x1003e0ec*/
}
v3 = uNumber; /*0x1003e0f0*/
}
LABEL_19:
for ( k = 0; k < v3; ++v4 ) /*0x1003e0fa*/
{
if ( *v16 != (HANDLE)-1 && (*v4 & 1) != 0 && ((*v4 & 8) != 0 || GetFileType(hFile: *v16) != 0) ) /*0x1003e11d*/
{
v9 = dword_10239D60[k >> 5] + 36 * (k & 0x1F); /*0x1003e133*/
*(_DWORD *)v9 = *v16; /*0x1003e13c*/
*(_BYTE *)(v9 + 4) = *v4; /*0x1003e141*/
if ( __crtInitCritSecAndSpinCount(a1: v9 + 12, a2: 4000) == 0 ) /*0x1003e156*/
return -1; /*0x1003e189*/
++*(_DWORD *)(v9 + 8); /*0x1003e158*/
}
++v16; /*0x1003e15b*/
++k; /*0x1003e160*/
}
}
for ( m = 0; m < 3; ++m ) /*0x1003e166*/
{
v11 = dword_10239D60[0] + 36 * m; /*0x1003e171*/
if ( *(_DWORD *)v11 == -1 ) /*0x1003e177*/
{
*(_BYTE *)(v11 + 4) = -127; /*0x1003e17b*/
if ( m != 0 ) /*0x1003e17f*/
v12 = -(m != 1) - 11; /*0x1003e192*/
else
v12 = 0xFFFFFFF6; /*0x1003e183*/
StdHandle = GetStdHandle(nStdHandle: v12); /*0x1003e196*/
v14 = StdHandle; /*0x1003e19c*/
if ( StdHandle == (HANDLE)-1 || (FileType = GetFileType(hFile: StdHandle)) == 0 ) /*0x1003e1ac*/
{
*(_BYTE *)(v11 + 4) |= 0x40u; /*0x1003e1e2*/
}
else
{
*(_DWORD *)v11 = v14; /*0x1003e1b6*/
if ( (unsigned __int8)FileType == 2 ) /*0x1003e1b8*/
{
*(_BYTE *)(v11 + 4) |= 0x40u; /*0x1003e1ba*/
}
else if ( (unsigned __int8)FileType == 3 ) /*0x1003e1c3*/
{
*(_BYTE *)(v11 + 4) |= 8u; /*0x1003e1c5*/
}
if ( __crtInitCritSecAndSpinCount(a1: v11 + 12, a2: 4000) == 0 ) /*0x1003e1db*/
return -1; /*0x1003e1db*/
++*(_DWORD *)(v11 + 8); /*0x1003e1dd*/
}
}
else
{
*(_BYTE *)(v11 + 4) |= 0x80u; /*0x1003e1e8*/
}
}
SetHandleCount(uNumber: uNumber); /*0x1003e1fc*/
return 0; /*0x1003e207*/
}
