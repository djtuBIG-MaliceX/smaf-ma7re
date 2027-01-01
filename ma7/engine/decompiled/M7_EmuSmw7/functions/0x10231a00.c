// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231A00
// address: 0x10231a00
// end: 0x10231a3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10231A00(int a1, char a2)
{
char *v2; // eax

v2 = (char *)&unk_10A8CE18 /*0x10231a1e*/
+ 552 * (unsigned __int8)byte_10698120[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x10231a27*/
return -1; /*0x10231a29*/
v2[30] = a2; /*0x10231a31*/
byte_10A8F506 = a2; /*0x10231a34*/
return 0; /*0x10231a2c*/
}
