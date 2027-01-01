// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C670
// address: 0x1020c670
// end: 0x1020c6cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020C670(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1078E46D >= 0x64u ) /*0x1020c677*/
return -1; /*0x1020c679*/
v2 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078E46D; /*0x1020c686*/
*(_DWORD *)v2 = 5; /*0x1020c68c*/
*((_DWORD *)v2 + 7) = dword_1078E460; /*0x1020c699*/
v3 = sub_1020C480(a1: 2u); /*0x1020c69c*/
if ( v3 >= 0x64 ) /*0x1020c6a6*/
return -1; /*0x1020c6ca*/
v2[5] = v3 + (a1 << 7); /*0x1020c6b6*/
*((_DWORD *)v2 + 2) = 0; /*0x1020c6b9*/
++byte_1078E46D; /*0x1020c6c0*/
return 0; /*0x1020c67e*/
}
