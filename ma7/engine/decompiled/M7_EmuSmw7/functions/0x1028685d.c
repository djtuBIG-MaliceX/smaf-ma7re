// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ioinit
// address: 0x1028685d
// end: 0x10286a5b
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

v0 = malloc(Size: 0x480u); /*0x10286867*/
if ( v0 == nullptr ) /*0x1028686f*/
return -1; /*0x10286874*/
dword_10AB89A0[0] = (int)v0; /*0x10286879*/
uNumber = 32; /*0x1028687e*/
for ( i = (unsigned int)(v0 + 288); (unsigned int)v0 < i; i = dword_10AB89A0[0] + 1152 ) /*0x10286888*/
{
*v0 = -1; /*0x10286890*/
v0[2] = 0; /*0x10286893*/
*((_BYTE *)v0 + 4) = 0; /*0x10286897*/
*((_BYTE *)v0 + 5) = 10; /*0x1028689b*/
v0 += 9; /*0x102868a5*/
}
GetStartupInfoA(lpStartupInfo: &StartupInfo); /*0x102868ba*/
if ( StartupInfo.cbReserved2 != 0 && StartupInfo.lpReserved2 != nullptr ) /*0x102868d2*/
{
v3 = *(_DWORD *)StartupInfo.lpReserved2; /*0x102868d8*/
v4 = StartupInfo.lpReserved2 + 4; /*0x102868da*/
v16 = (HANDLE *)&StartupInfo.lpReserved2[*(_DWORD *)StartupInfo.lpReserved2 + 4]; /*0x102868e0*/
if ( *(int *)StartupInfo.lpReserved2 >= 2048 ) /*0x102868eb*/
v3 = 2048; /*0x102868ed*/
if ( (int)uNumber < v3 ) /*0x102868f5*/
{
v5 = &unk_10AB89A4; /*0x102868f7*/
while ( 1 ) /*0x102868fd*/
{
v6 = malloc(Size: 0x480u); /*0x102868fd*/
if ( v6 == nullptr ) /*0x10286905*/
break; /*0x10286905*/
uNumber += 32; /*0x10286907*/
*v5 = v6; /*0x1028690e*/
for ( j = (unsigned int)(v6 + 288); (unsigned int)v6 < j; j = *v5 + 1152 ) /*0x10286910*/
{
*v6 = -1; /*0x10286918*/
v6[2] = 0; /*0x1028691b*/
*((_BYTE *)v6 + 4) = 0; /*0x1028691f*/
*((_BYTE *)v6 + 5) = 10; /*0x10286923*/
v6 += 9; /*0x10286929*/
}
++v5; /*0x10286932*/
if ( (int)uNumber >= v3 ) /*0x1028693b*/
goto LABEL_19; /*0x1028693b*/
}
v3 = uNumber; /*0x1028693f*/
}
LABEL_19:
for ( k = 0; k < v3; ++v4 ) /*0x10286949*/
{
if ( *v16 != (HANDLE)-1 && (*v4 & 1) != 0 && ((*v4 & 8) != 0 || GetFileType(hFile: *v16) != 0) ) /*0x1028696c*/
{
v9 = dword_10AB89A0[k >> 5] + 36 * (k & 0x1F); /*0x10286982*/
*(_DWORD *)v9 = *v16; /*0x1028698b*/
*(_BYTE *)(v9 + 4) = *v4; /*0x10286990*/
if ( __crtInitCritSecAndSpinCount(a1: v9 + 12, a2: 4000) == 0 ) /*0x102869a5*/
return -1; /*0x102869d8*/
++*(_DWORD *)(v9 + 8); /*0x102869a7*/
}
++v16; /*0x102869aa*/
++k; /*0x102869af*/
}
}
for ( m = 0; m < 3; ++m ) /*0x102869b5*/
{
v11 = dword_10AB89A0[0] + 36 * m; /*0x102869c0*/
if ( *(_DWORD *)v11 == -1 ) /*0x102869c6*/
{
*(_BYTE *)(v11 + 4) = -127; /*0x102869ca*/
if ( m != 0 ) /*0x102869ce*/
v12 = -(m != 1) - 11; /*0x102869e1*/
else
v12 = 0xFFFFFFF6; /*0x102869d2*/
StdHandle = GetStdHandle(nStdHandle: v12); /*0x102869e5*/
v14 = StdHandle; /*0x102869eb*/
if ( StdHandle == (HANDLE)-1 || (FileType = GetFileType(hFile: StdHandle)) == 0 ) /*0x102869fb*/
{
*(_BYTE *)(v11 + 4) |= 0x40u; /*0x10286a31*/
}
else
{
*(_DWORD *)v11 = v14; /*0x10286a05*/
if ( (unsigned __int8)FileType == 2 ) /*0x10286a07*/
{
*(_BYTE *)(v11 + 4) |= 0x40u; /*0x10286a09*/
}
else if ( (unsigned __int8)FileType == 3 ) /*0x10286a12*/
{
*(_BYTE *)(v11 + 4) |= 8u; /*0x10286a14*/
}
if ( __crtInitCritSecAndSpinCount(a1: v11 + 12, a2: 4000) == 0 ) /*0x10286a2a*/
return -1; /*0x10286a2a*/
++*(_DWORD *)(v11 + 8); /*0x10286a2c*/
}
}
else
{
*(_BYTE *)(v11 + 4) |= 0x80u; /*0x10286a37*/
}
}
SetHandleCount(uNumber: uNumber); /*0x10286a4b*/
return 0; /*0x10286a56*/
}
