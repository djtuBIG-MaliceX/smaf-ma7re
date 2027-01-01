// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setmbcp
// address: 0x1003f41d
// end: 0x1003f56d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _setmbcp(int CodePage)
{
int OEMCP; // eax
_DWORD *v2; // esi
int i; // eax
int j; // eax
int k; // eax
int v7; // [esp+10h] [ebp-20h]
UINT CodePagea; // [esp+38h] [ebp+8h]

v7 = -1; /*0x1003f429*/
_lock(a1: 13); /*0x1003f42f*/
dword_10238910 = 0; /*0x1003f43a*/
OEMCP = CodePage; /*0x1003f440*/
switch ( CodePage ) /*0x1003f446*/
{
case -2: /*0x1003f446*/
dword_10238910 = 1; /*0x1003f448*/
OEMCP = GetOEMCP(); /*0x1003f452*/
break;
case -3: /*0x1003f446*/
dword_10238910 = 1; /*0x1003f45f*/
OEMCP = GetACP(); /*0x1003f469*/
break;
case -4: /*0x1003f446*/
dword_10238910 = 1; /*0x1003f476*/
OEMCP = dword_102389C8; /*0x1003f480*/
break;
default:
break; /*0x1003f446*/
}
CodePagea = OEMCP; /*0x1003f485*/
if ( OEMCP == ::CodePage ) /*0x1003f48e*/
{
v7 = 0; /*0x1003f54f*/
}
else
{
v2 = dword_10239B08; /*0x1003f494*/
if ( dword_10239B08 == nullptr || *(_DWORD *)dword_10239B08 != 0 ) /*0x1003f4a3*/
v2 = malloc(Size: 0x220u); /*0x1003f4b0*/
if ( v2 != nullptr ) /*0x1003f4b7*/
{
v7 = _setmbcp_lk(CodePage: CodePagea); /*0x1003f4c2*/
if ( v7 == 0 ) /*0x1003f4c7*/
{
*v2 = 0; /*0x1003f4c9*/
v2[1] = ::CodePage; /*0x1003f4d0*/
v2[2] = dword_10239B0C; /*0x1003f4d8*/
v2[3] = Locale; /*0x1003f4e0*/
for ( i = 0; i < 5; ++i ) /*0x1003f4e3*/
*((_WORD *)v2 + i + 8) = word_10239C30[i]; /*0x1003f4f5*/
for ( j = 0; j < 257; ++j ) /*0x1003f4fd*/
*((_BYTE *)v2 + j + 28) = byte_10239B20[j]; /*0x1003f50f*/
for ( k = 0; k < 256; ++k ) /*0x1003f516*/
*((_BYTE *)v2 + k + 285) = byte_10239C40[k]; /*0x1003f528*/
dword_10239B08 = v2; /*0x1003f532*/
}
}
if ( v7 == -1 && v2 != dword_10239B08 ) /*0x1003f544*/
free(Block: v2); /*0x1003f547*/
}
_unlock(a1: 13); /*0x1003f566*/
return v7; /*0x1003f55e*/
}
