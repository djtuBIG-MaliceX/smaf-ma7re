// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C250
// address: 0x1012c250
// end: 0x1012c2af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C250(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1077C98C >= 0x64u ) /*0x1012c257*/
return -1; /*0x1012c259*/
v2 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C; /*0x1012c266*/
*(_DWORD *)v2 = 5; /*0x1012c26c*/
*((_DWORD *)v2 + 6) = dword_1077C980; /*0x1012c279*/
v3 = sub_1012C0E0(a1: 2u); /*0x1012c27c*/
if ( v3 >= 0x64 ) /*0x1012c286*/
return -1; /*0x1012c2aa*/
v2[5] = v3 + (a1 << 7); /*0x1012c296*/
*((_DWORD *)v2 + 2) = 0; /*0x1012c299*/
++byte_1077C98C; /*0x1012c2a0*/
return 0; /*0x1012c25e*/
}
