// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strcmp
// address: 0x10287410
// end: 0x10287498
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl strcmp(const char *Str1, const char *Str2)
{
const char *v2; // edx
const char *v3; // ecx
unsigned int v4; // eax
bool v5; // cf
unsigned int v6; // eax
__int16 v8; // ax

v2 = Str1; /*0x10287410*/
v3 = Str2; /*0x10287414*/
if ( ((unsigned __int8)Str1 & 3) == 0 ) /*0x1028741e*/
{
dodwords:
while ( 1 ) /*0x10287420*/
{
v4 = *(_DWORD *)v2; /*0x10287420*/
v5 = (unsigned __int8)*(_DWORD *)v2 < (unsigned int)*v3; /*0x10287422*/
if ( (unsigned __int8)*(_DWORD *)v2 != *v3 ) /*0x10287424*/
break; /*0x10287424*/
if ( (_BYTE)v4 == 0 ) /*0x10287428*/
return 0; /*0x10287428*/
v5 = BYTE1(v4) < (unsigned int)v3[1]; /*0x1028742a*/
if ( BYTE1(v4) != v3[1] ) /*0x1028742d*/
break; /*0x1028742d*/
if ( BYTE1(v4) == 0 ) /*0x10287431*/
return 0; /*0x10287431*/
v6 = HIWORD(v4); /*0x10287433*/
v5 = (unsigned __int8)v6 < (unsigned int)v3[2]; /*0x10287436*/
if ( (_BYTE)v6 != v3[2] ) /*0x10287439*/
break; /*0x10287439*/
if ( (_BYTE)v6 == 0 ) /*0x1028743d*/
return 0; /*0x1028743d*/
v5 = BYTE1(v6) < (unsigned int)v3[3]; /*0x1028743f*/
if ( BYTE1(v6) != v3[3] ) /*0x10287442*/
break; /*0x10287442*/
v3 += 4; /*0x10287444*/
v2 += 4; /*0x10287447*/
if ( BYTE1(v6) == 0 ) /*0x1028744c*/
return 0; /*0x1028744c*/
}
return -2 * v5 + 1; /*0x10287442*/
}
if ( ((unsigned __int8)Str1 & 1) != 0 ) /*0x10287462*/
{
v2 = Str1 + 1; /*0x10287466*/
v5 = *Str1 < (unsigned int)*Str2; /*0x10287469*/
if ( *Str1 != *Str2 ) /*0x1028746b*/
return -2 * v5 + 1; /*0x1028746b*/
v3 = Str2 + 1; /*0x1028746d*/
if ( *Str1 == 0 ) /*0x10287472*/
return 0; /*0x10287452*/
if ( ((unsigned __int8)v2 & 2) == 0 ) /*0x1028747a*/
goto dodwords; /*0x1028747a*/
}
v8 = *(_WORD *)v2; /*0x1028747c*/
v2 += 2; /*0x1028747f*/
v5 = (unsigned __int8)v8 < (unsigned int)*v3; /*0x10287482*/
if ( (_BYTE)v8 != *v3 ) /*0x10287484*/
return -2 * v5 + 1; /*0x10287484*/
if ( (_BYTE)v8 == 0 ) /*0x10287488*/
return 0; /*0x10287488*/
v5 = HIBYTE(v8) < (unsigned int)v3[1]; /*0x1028748a*/
if ( HIBYTE(v8) == v3[1] ) /*0x1028748d*/
{
if ( HIBYTE(v8) != 0 ) /*0x10287491*/
{
v3 += 2; /*0x10287493*/
goto dodwords; /*0x10287496*/
}
return 0; /*0x10287491*/
}
return -2 * v5 + 1; /*0x10287452*/
}
