// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BED10
// address: 0x100bed10
// end: 0x100bed64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BED10(unsigned int a1, unsigned int a2, char a3, int a4, int a5, int a6)
{
int *v6; // eax

if ( a1 >= 4 || a2 >= 0x20 ) /*0x100bed20*/
return -2; /*0x100bed5e*/
v6 = &dword_10990D00[128 * a1 + 4 * a2]; /*0x100bed32*/
*v6 = a4; /*0x100bed37*/
v6[2] = a5; /*0x100bed3d*/
v6[1] = a6; /*0x100bed47*/
*((_BYTE *)v6 + 12) = a3; /*0x100bed4a*/
*((_BYTE *)v6 + 13) = -1; /*0x100bed4d*/
*((_BYTE *)v6 + 14) = 0; /*0x100bed51*/
if ( (a3 & 0x20) != 0 ) /*0x100bed55*/
*((_BYTE *)v6 + 13) = 0x80; /*0x100bed57*/
return 0; /*0x100bed5d*/
}
