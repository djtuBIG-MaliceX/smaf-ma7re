// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strlen
// address: 0x1003ce20
// end: 0x1003ceab
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl strlen(const char *Str)
{
const char *v1; // ecx
char v2; // al
int v3; // eax
int v4; // eax

v1 = Str; /*0x1003ce20*/
if ( ((unsigned __int8)Str & 3) == 0 ) /*0x1003ce2a*/
goto main_loop; /*0x1003ce2a*/
do /*0x1003ce3b*/
{
v2 = *v1++; /*0x1003ce2c*/
if ( v2 == 0 ) /*0x1003ce33*/
return v1 - 1 - Str; /*0x1003ce8c*/
}
while ( ((unsigned __int8)v1 & 3) != 0 ); /*0x1003ce3b*/
while ( 1 ) /*0x1003ce66*/
{
do /*0x1003ce66*/
{
main_loop:
v3 = (*(_DWORD *)v1 + 2130640639) ^ ~*(_DWORD *)v1; /*0x1003ce50*/
v1 += 4; /*0x1003ce5e*/
}
while ( (v3 & 0x81010100) == 0 ); /*0x1003ce66*/
v4 = *((_DWORD *)v1 - 1); /*0x1003ce68*/
if ( (_BYTE)v4 == 0 ) /*0x1003ce6d*/
break; /*0x1003ce6d*/
if ( BYTE1(v4) == 0 ) /*0x1003ce71*/
return v1 - 3 - Str; /*0x1003cea0*/
if ( (v4 & 0xFF0000) == 0 ) /*0x1003ce78*/
return v1 - 2 - Str; /*0x1003ce96*/
if ( (v4 & 0xFF000000) == 0 ) /*0x1003ce7f*/
return v1 - 1 - Str; /*0x1003ce7f*/
}
return v1 - 4 - Str; /*0x1003ce8c*/
}
