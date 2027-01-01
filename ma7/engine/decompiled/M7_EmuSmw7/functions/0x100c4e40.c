// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4E40
// address: 0x100c4e40
// end: 0x100c4e96
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C4E40()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_107746B4 >= 0x64u ) /*0x100c4e47*/
return -1; /*0x100c4e49*/
v1 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4; /*0x100c4e56*/
*(_DWORD *)v1 = 3; /*0x100c4e5c*/
*((_DWORD *)v1 + 6) = dword_107746A8; /*0x100c4e69*/
v2 = sub_100C4C70(a1: 1u); /*0x100c4e6c*/
if ( v2 > 9 ) /*0x100c4e76*/
return -1; /*0x100c4e91*/
v1[5] = v2; /*0x100c4e7d*/
++byte_107746B4; /*0x100c4e80*/
*((_DWORD *)v1 + 2) = 0; /*0x100c4e86*/
return 0; /*0x100c4e4e*/
}
