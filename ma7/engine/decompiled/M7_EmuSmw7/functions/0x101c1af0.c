// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1AF0
// address: 0x101c1af0
// end: 0x101c1b3a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1AF0(int a1, unsigned int a2)
{
char *v2; // eax

v2 = (char *)&unk_10A4C688 /*0x101c1b0e*/
+ 552 * (unsigned __int8)byte_105CA0E8[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x101c1b17*/
return -1; /*0x101c1b19*/
if ( a2 > 2 ) /*0x101c1b26*/
return -2; /*0x101c1b2e*/
v2[29] = a2; /*0x101c1b34*/
return 0; /*0x101c1b1c*/
}
