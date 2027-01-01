// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101908B0
// address: 0x101908b0
// end: 0x10190972
// pseudocode: provider-specific Hex-Rays C (not original source)

char *sub_101908B0()
{
_BYTE *v0; // eax
int i; // edx
char *v2; // esi
int j; // edi
char *result; // eax
int k; // edx

dword_10A15228 = (int)&dword_10A15230; /*0x101908b2*/
dword_10A15230 = 0; /*0x101908bc*/
dword_10A15234 = 0; /*0x101908c2*/
dword_10A15238 = 0; /*0x101908c8*/
v0 = &unk_10A1523D; /*0x101908ce*/
for ( i = 4; i != 0; --i ) /*0x101908d3*/
{
*(v0 - 1) = 0; /*0x101908d8*/
*v0 = 0; /*0x101908db*/
v0[1] = 0; /*0x101908dd*/
v0 += 3; /*0x101908e0*/
}
dword_10A16650 = 0; /*0x101908e9*/
dword_10A1524C = 0; /*0x101908ef*/
byte_10A16654 = 0; /*0x101908f5*/
dword_10A16655 = 0; /*0x101908fa*/
word_10A16659 = 0; /*0x10190900*/
dword_10A1665B = 0; /*0x10190907*/
dword_10A15248 = 0; /*0x1019090d*/
byte_10A1665F = 0; /*0x10190913*/
byte_10A16660 = 0; /*0x10190919*/
byte_10A16661 = 0; /*0x1019091f*/
byte_10A16662 = 0; /*0x10190925*/
byte_10A16663 = 0; /*0x1019092b*/
byte_10A16664 = 0; /*0x10190931*/
byte_10A16665 = 0; /*0x10190937*/
v2 = byte_10A15180; /*0x1019093d*/
for ( j = 4; j != 0; --j ) /*0x10190942*/
{
*(v2 - 24) = 0; /*0x10190950*/
result = v2; /*0x10190953*/
for ( k = 2; k != 0; --k ) /*0x10190955*/
{
*result = 4; /*0x10190960*/
result += 20; /*0x10190963*/
}
v2 += 48; /*0x10190969*/
}
return result; /*0x1019096f*/
}
