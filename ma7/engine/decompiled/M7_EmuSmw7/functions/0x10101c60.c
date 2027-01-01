// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101C60
// address: 0x10101c60
// end: 0x10101df4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101C60(char a1)
{
int result; // eax
int v2; // esi

switch ( a1 ) /*0x10101c74*/
{
case 'w': /*0x10101c74*/
dword_109B5C38 = 3; /*0x10101da6*/
dword_109B5C4C = 0; /*0x10101db0*/
dword_109B5C64 = 2; /*0x10101dba*/
if ( dword_109B5C78 == nullptr ) /*0x10101dc4*/
goto LABEL_15; /*0x10101dc4*/
dword_109B5C78(a1: 2, a2: 1); /*0x10101dca*/
result = 0; /*0x10101dcf*/
break; /*0x10101dd4*/
case 'x': /*0x10101c74*/
if ( dword_109B5C50 == -1 || (++dword_109B5C4C, dword_109B5C50 != dword_109B5C4C) ) /*0x10101cf1*/
{
dword_109B5C60 = dword_109B5C70; /*0x10101d2e*/
MaSound_Control(); /*0x10101d34*/
MaSound_Start(); /*0x10101d4b*/
v2 = 1; /*0x10101d53*/
}
else
{
MaSound_Stop(); /*0x10101cf5*/
dword_109B5C38 = 3; /*0x10101cfd*/
dword_109B5C4C = 0; /*0x10101d07*/
dword_109B5C64 = 1; /*0x10101d11*/
v2 = 2; /*0x10101d1b*/
}
MaSound_Control(); /*0x10101d7f*/
if ( dword_109B5C78 != nullptr ) /*0x10101d8e*/
dword_109B5C78(a1: v2, a2: 0); /*0x10101d93*/
result = 0; /*0x10101d98*/
break; /*0x10101d9e*/
case '{': /*0x10101c74*/
if ( dword_109B5C78 == nullptr ) /*0x10101c82*/
goto LABEL_15; /*0x10101c82*/
dword_109B5C78(a1: 5, a2: 0); /*0x10101c8c*/
result = 0; /*0x10101c91*/
break; /*0x10101c96*/
case '|': /*0x10101c74*/
if ( dword_109B5C78 != nullptr ) /*0x10101ddc*/
dword_109B5C78(a1: 7, a2: 0); /*0x10101de2*/
LABEL_15:
result = 0; /*0x10101de7*/
break; /*0x10101dec*/
default:
result = -1; /*0x10101ded*/
break; /*0x10101ded*/
}
return result; /*0x10101c93*/
}
