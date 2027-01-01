// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strlen
// address: 0x10281f30
// end: 0x10281fbb
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl strlen(const char *Str)
{
const char *v1; // ecx
char v2; // al
int v3; // eax
int v4; // eax

v1 = Str; /*0x10281f30*/
if ( ((unsigned __int8)Str & 3) == 0 ) /*0x10281f3a*/
goto main_loop; /*0x10281f3a*/
do /*0x10281f4b*/
{
v2 = *v1++; /*0x10281f3c*/
if ( v2 == 0 ) /*0x10281f43*/
return v1 - 1 - Str; /*0x10281f9c*/
}
while ( ((unsigned __int8)v1 & 3) != 0 ); /*0x10281f4b*/
while ( 1 ) /*0x10281f76*/
{
do /*0x10281f76*/
{
main_loop:
v3 = (*(_DWORD *)v1 + 2130640639) ^ ~*(_DWORD *)v1; /*0x10281f60*/
v1 += 4; /*0x10281f6e*/
}
while ( (v3 & 0x81010100) == 0 ); /*0x10281f76*/
v4 = *((_DWORD *)v1 - 1); /*0x10281f78*/
if ( (_BYTE)v4 == 0 ) /*0x10281f7d*/
break; /*0x10281f7d*/
if ( BYTE1(v4) == 0 ) /*0x10281f81*/
return v1 - 3 - Str; /*0x10281fb0*/
if ( (v4 & 0xFF0000) == 0 ) /*0x10281f88*/
return v1 - 2 - Str; /*0x10281fa6*/
if ( (v4 & 0xFF000000) == 0 ) /*0x10281f8f*/
return v1 - 1 - Str; /*0x10281f8f*/
}
return v1 - 4 - Str; /*0x10281f9c*/
}
