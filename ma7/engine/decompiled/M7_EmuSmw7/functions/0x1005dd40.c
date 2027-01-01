// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DD40
// address: 0x1005dd40
// end: 0x1005dd9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005DD40(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1076C3DC >= 0x64u ) /*0x1005dd47*/
return -1; /*0x1005dd49*/
v2 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC; /*0x1005dd56*/
*(_DWORD *)v2 = 5; /*0x1005dd5c*/
*((_DWORD *)v2 + 6) = dword_1076C3D0; /*0x1005dd69*/
v3 = sub_1005DBD0(a1: 2u); /*0x1005dd6c*/
if ( v3 >= 0x64 ) /*0x1005dd76*/
return -1; /*0x1005dd9a*/
v2[5] = v3 + (a1 << 7); /*0x1005dd86*/
*((_DWORD *)v2 + 2) = 0; /*0x1005dd89*/
++byte_1076C3DC; /*0x1005dd90*/
return 0; /*0x1005dd4e*/
}
