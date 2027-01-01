// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E7D0
// address: 0x1005e7d0
// end: 0x1005e881
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005E7D0()
{
int v0; // eax
int v1; // esi
int v2; // esi
unsigned int v3; // eax

v0 = dword_1076C3C8; /*0x1005e7d0*/
v1 = dword_1076C3CC; /*0x1005e7d6*/
if ( dword_1076C3C8 < (unsigned int)dword_1076C3CC ) /*0x1005e7de*/
{
if ( byte_1076C3D4 == 0 ) /*0x1005e7ec*/
{
sub_1005E1B0(a1: 0); /*0x1005e7f0*/
v1 = dword_1076C3CC; /*0x1005e7f5*/
v0 = dword_1076C3C8; /*0x1005e7fb*/
}
v2 = v1 - v0; /*0x1005e803*/
if ( v2 > 0 ) /*0x1005e807*/
{
do /*0x1005e87a*/
{
if ( (unsigned __int8)byte_1076C3DC >= 0x64u || (unsigned int)dword_1076CED8 >= 0x64 ) /*0x1005e81e*/
break; /*0x1005e81e*/
dword_1076C3D0 = v0 + 1; /*0x1005e829*/
v3 = *(unsigned __int8 *)(dword_1076C3C4 + v0); /*0x1005e82f*/
if ( v3 < 0x61 || v3 > 0x7A ) /*0x1005e83b*/
{
if ( sub_1005E3B0() == 10 ) /*0x1005e84c*/
return 0; /*0x1005e84c*/
}
else
{
sub_1005E4D0(); /*0x1005e83d*/
}
v0 = dword_1076C3C8; /*0x1005e854*/
if ( v2 == dword_1076C3CC - dword_1076C3C8 ) /*0x1005e85f*/
{
v0 = ++dword_1076C3C8; /*0x1005e867*/
++dword_1076CED8; /*0x1005e86e*/
}
v2 = dword_1076C3CC - v0; /*0x1005e876*/
}
while ( dword_1076C3CC - v0 > 0 ); /*0x1005e87a*/
}
}
return 0; /*0x1005e87f*/
}
