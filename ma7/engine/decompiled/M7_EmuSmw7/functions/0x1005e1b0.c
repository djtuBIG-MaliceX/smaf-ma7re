// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E1B0
// address: 0x1005e1b0
// end: 0x1005e239
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005E1B0(int a1)
{
unsigned int v2; // eax
unsigned int v3; // edx
_BYTE *v4; // ecx

if ( a1 != 0 ) /*0x1005e1b6*/
{
byte_1076C3D4 = 1; /*0x1005e1b8*/
return 0; /*0x1005e1bf*/
}
else
{
v2 = dword_1076C3C8; /*0x1005e1c2*/
byte_1076C3D4 = 0; /*0x1005e1d0*/
if ( dword_1076C3C8 < (unsigned int)dword_1076C3CC ) /*0x1005e1d7*/
{
v3 = dword_1076CED8; /*0x1005e1d9*/
while ( v3 < 0x64 ) /*0x1005e1ea*/
{
v4 = (_BYTE *)(dword_1076C3C4 + v2); /*0x1005e1f3*/
if ( dword_1076C3CC - v2 < 2 || *v4 < 0xA1u ) /*0x1005e1fb*/
{
++v2; /*0x1005e210*/
++v3; /*0x1005e211*/
dword_1076C3C8 = v2; /*0x1005e212*/
dword_1076CED8 = v3; /*0x1005e217*/
if ( *v4 == 93 ) /*0x1005e220*/
{
byte_1076C3D4 = 1; /*0x1005e22c*/
return 0; /*0x1005e22c*/
}
}
else
{
v2 += 2; /*0x1005e1fd*/
v3 += 2; /*0x1005e200*/
dword_1076C3C8 = v2; /*0x1005e203*/
dword_1076CED8 = v3; /*0x1005e208*/
}
if ( v2 >= dword_1076C3CC ) /*0x1005e224*/
return 0; /*0x1005e22b*/
}
}
return 0; /*0x1005e235*/
}
}
