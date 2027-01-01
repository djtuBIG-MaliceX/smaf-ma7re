// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203C70
// address: 0x10203c70
// end: 0x10203cc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10203C70()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1078CF3C >= 0x64u ) /*0x10203c77*/
return -1; /*0x10203c79*/
v1 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C; /*0x10203c86*/
*(_DWORD *)v1 = 3; /*0x10203c8c*/
*((_DWORD *)v1 + 6) = dword_1078CF30; /*0x10203c99*/
v2 = sub_10203AA0(a1: 1u); /*0x10203c9c*/
if ( v2 > 9 ) /*0x10203ca6*/
return -1; /*0x10203cc1*/
v1[5] = v2; /*0x10203cad*/
++byte_1078CF3C; /*0x10203cb0*/
*((_DWORD *)v1 + 2) = 0; /*0x10203cb6*/
return 0; /*0x10203c7e*/
}
