// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129710
// address: 0x10129710
// end: 0x101297d2
// pseudocode: provider-specific Hex-Rays C (not original source)

char *sub_10129710()
{
_BYTE *v0; // eax
int i; // edx
char *v2; // esi
int j; // edi
char *result; // eax
int k; // edx

dword_109D4FC0 = (int)&dword_109D4FC8; /*0x10129712*/
dword_109D4FC8 = 0; /*0x1012971c*/
dword_109D4FCC = 0; /*0x10129722*/
dword_109D4FD0 = 0; /*0x10129728*/
v0 = &unk_109D4FD5; /*0x1012972e*/
for ( i = 4; i != 0; --i ) /*0x10129733*/
{
*(v0 - 1) = 0; /*0x10129738*/
*v0 = 0; /*0x1012973b*/
v0[1] = 0; /*0x1012973d*/
v0 += 3; /*0x10129740*/
}
dword_109D63E8 = 0; /*0x10129749*/
dword_109D4FE4 = 0; /*0x1012974f*/
byte_109D63EC = 0; /*0x10129755*/
dword_109D63ED = 0; /*0x1012975a*/
word_109D63F1 = 0; /*0x10129760*/
dword_109D63F3 = 0; /*0x10129767*/
dword_109D4FE0 = 0; /*0x1012976d*/
byte_109D63F7 = 0; /*0x10129773*/
byte_109D63F8 = 0; /*0x10129779*/
byte_109D63F9 = 0; /*0x1012977f*/
byte_109D63FA = 0; /*0x10129785*/
byte_109D63FB = 0; /*0x1012978b*/
byte_109D63FC = 0; /*0x10129791*/
byte_109D63FD = 0; /*0x10129797*/
v2 = byte_109D4F18; /*0x1012979d*/
for ( j = 4; j != 0; --j ) /*0x101297a2*/
{
*(v2 - 24) = 0; /*0x101297b0*/
result = v2; /*0x101297b3*/
for ( k = 2; k != 0; --k ) /*0x101297b5*/
{
*result = 4; /*0x101297c0*/
result += 20; /*0x101297c3*/
}
v2 += 48; /*0x101297c9*/
}
return result; /*0x101297cf*/
}
