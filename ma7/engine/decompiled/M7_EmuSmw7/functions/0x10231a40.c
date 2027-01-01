// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231A40
// address: 0x10231a40
// end: 0x10231a8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10231A40(int a1, unsigned int a2)
{
char *v2; // eax

v2 = (char *)&unk_10A8CE18 /*0x10231a5e*/
+ 552 * (unsigned __int8)byte_10698120[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x10231a67*/
return -1; /*0x10231a69*/
if ( a2 > 2 ) /*0x10231a76*/
return -2; /*0x10231a7e*/
v2[29] = a2; /*0x10231a84*/
return 0; /*0x10231a6c*/
}
