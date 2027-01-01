// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B3E0
// address: 0x1014b3e0
// end: 0x1014b43d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014B3E0(int a1, int a2)
{
int v2; // eax
int v4; // esi

if ( a1 == 1 ) /*0x1014b3e5*/
{
v2 = 0; /*0x1014b3f3*/
}
else
{
if ( a1 != 13 ) /*0x1014b3ea*/
return -2; /*0x1014b401*/
v2 = 1; /*0x1014b3ec*/
}
if ( a2 != 1 ) /*0x1014b3fa*/
return -2; /*0x1014b3fa*/
v4 = 40 * v2; /*0x1014b406*/
if ( byte_1077F991[40 * v2] != 2 ) /*0x1014b410*/
return -1; /*0x1014b412*/
sub_10164260(a1: dword_104FD1AC[2 * v2], a2: 52, a3: dword_1077F98C[10 * v2], a4: 0); /*0x1014b42a*/
byte_1077F991[v4] = 3; /*0x1014b432*/
return 0; /*0x1014b401*/
}
