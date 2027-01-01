// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C6D0
// address: 0x1020c6d0
// end: 0x1020c726
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020C6D0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1078E46D >= 0x64u ) /*0x1020c6d7*/
return -1; /*0x1020c6d9*/
v1 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078E46D; /*0x1020c6e6*/
*(_DWORD *)v1 = 3; /*0x1020c6ec*/
*((_DWORD *)v1 + 7) = dword_1078E460; /*0x1020c6f9*/
v2 = sub_1020C480(a1: 1u); /*0x1020c6fc*/
if ( v2 > 9 ) /*0x1020c706*/
return -1; /*0x1020c721*/
v1[5] = v2; /*0x1020c70d*/
++byte_1078E46D; /*0x1020c710*/
*((_DWORD *)v1 + 2) = 0; /*0x1020c716*/
return 0; /*0x1020c6de*/
}
