// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strcmp
// address: 0x1003eac0
// end: 0x1003eb48
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl strcmp(const char *Str1, const char *Str2)
{
const char *v2; // edx
const char *v3; // ecx
unsigned int v4; // eax
bool v5; // cf
unsigned int v6; // eax
__int16 v8; // ax

v2 = Str1; /*0x1003eac0*/
v3 = Str2; /*0x1003eac4*/
if ( ((unsigned __int8)Str1 & 3) == 0 ) /*0x1003eace*/
{
dodwords:
while ( 1 ) /*0x1003ead0*/
{
v4 = *(_DWORD *)v2; /*0x1003ead0*/
v5 = (unsigned __int8)*(_DWORD *)v2 < (unsigned int)*v3; /*0x1003ead2*/
if ( (unsigned __int8)*(_DWORD *)v2 != *v3 ) /*0x1003ead4*/
break; /*0x1003ead4*/
if ( (_BYTE)v4 == 0 ) /*0x1003ead8*/
return 0; /*0x1003ead8*/
v5 = BYTE1(v4) < (unsigned int)v3[1]; /*0x1003eada*/
if ( BYTE1(v4) != v3[1] ) /*0x1003eadd*/
break; /*0x1003eadd*/
if ( BYTE1(v4) == 0 ) /*0x1003eae1*/
return 0; /*0x1003eae1*/
v6 = HIWORD(v4); /*0x1003eae3*/
v5 = (unsigned __int8)v6 < (unsigned int)v3[2]; /*0x1003eae6*/
if ( (_BYTE)v6 != v3[2] ) /*0x1003eae9*/
break; /*0x1003eae9*/
if ( (_BYTE)v6 == 0 ) /*0x1003eaed*/
return 0; /*0x1003eaed*/
v5 = BYTE1(v6) < (unsigned int)v3[3]; /*0x1003eaef*/
if ( BYTE1(v6) != v3[3] ) /*0x1003eaf2*/
break; /*0x1003eaf2*/
v3 += 4; /*0x1003eaf4*/
v2 += 4; /*0x1003eaf7*/
if ( BYTE1(v6) == 0 ) /*0x1003eafc*/
return 0; /*0x1003eafc*/
}
return -2 * v5 + 1; /*0x1003eaf2*/
}
if ( ((unsigned __int8)Str1 & 1) != 0 ) /*0x1003eb12*/
{
v2 = Str1 + 1; /*0x1003eb16*/
v5 = *Str1 < (unsigned int)*Str2; /*0x1003eb19*/
if ( *Str1 != *Str2 ) /*0x1003eb1b*/
return -2 * v5 + 1; /*0x1003eb1b*/
v3 = Str2 + 1; /*0x1003eb1d*/
if ( *Str1 == 0 ) /*0x1003eb22*/
return 0; /*0x1003eb02*/
if ( ((unsigned __int8)v2 & 2) == 0 ) /*0x1003eb2a*/
goto dodwords; /*0x1003eb2a*/
}
v8 = *(_WORD *)v2; /*0x1003eb2c*/
v2 += 2; /*0x1003eb2f*/
v5 = (unsigned __int8)v8 < (unsigned int)*v3; /*0x1003eb32*/
if ( (_BYTE)v8 != *v3 ) /*0x1003eb34*/
return -2 * v5 + 1; /*0x1003eb34*/
if ( (_BYTE)v8 == 0 ) /*0x1003eb38*/
return 0; /*0x1003eb38*/
v5 = HIBYTE(v8) < (unsigned int)v3[1]; /*0x1003eb3a*/
if ( HIBYTE(v8) == v3[1] ) /*0x1003eb3d*/
{
if ( HIBYTE(v8) != 0 ) /*0x1003eb41*/
{
v3 += 2; /*0x1003eb43*/
goto dodwords; /*0x1003eb46*/
}
return 0; /*0x1003eb41*/
}
return -2 * v5 + 1; /*0x1003eb02*/
}
