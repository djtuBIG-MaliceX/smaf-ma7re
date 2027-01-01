// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193800
// address: 0x10193800
// end: 0x10193857
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193800()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_10784C64 >= 0x64u ) /*0x10193807*/
return -1; /*0x10193809*/
v1 = sub_101932B0(a1: 1u); /*0x10193811*/
if ( v1 <= 0 || v1 > 5 ) /*0x10193820*/
return -1; /*0x10193853*/
v2 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64; /*0x1019382c*/
v2[5] = v1; /*0x10193832*/
*(_DWORD *)v2 = 4; /*0x10193835*/
*((_DWORD *)v2 + 2) = 0; /*0x1019383b*/
*((_DWORD *)v2 + 6) = dword_10784C58; /*0x10193847*/
++byte_10784C64; /*0x1019384a*/
return 0; /*0x1019380e*/
}
