// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203C10
// address: 0x10203c10
// end: 0x10203c6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10203C10(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1078CF3C >= 0x64u ) /*0x10203c17*/
return -1; /*0x10203c19*/
v2 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C; /*0x10203c26*/
*(_DWORD *)v2 = 5; /*0x10203c2c*/
*((_DWORD *)v2 + 6) = dword_1078CF30; /*0x10203c39*/
v3 = sub_10203AA0(a1: 2u); /*0x10203c3c*/
if ( v3 >= 0x64 ) /*0x10203c46*/
return -1; /*0x10203c6a*/
v2[5] = v3 + (a1 << 7); /*0x10203c56*/
*((_DWORD *)v2 + 2) = 0; /*0x10203c59*/
++byte_1078CF3C; /*0x10203c60*/
return 0; /*0x10203c1e*/
}
