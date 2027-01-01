// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262EC0
// address: 0x10262ec0
// end: 0x10262f14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10262EC0(unsigned int a1, unsigned int a2, char a3, int a4, int a5, int a6)
{
int *v6; // eax

if ( a1 >= 4 || a2 >= 0x20 ) /*0x10262ed0*/
return -2; /*0x10262f0e*/
v6 = &dword_10AABCA8[128 * a1 + 4 * a2]; /*0x10262ee2*/
*v6 = a4; /*0x10262ee7*/
v6[2] = a5; /*0x10262eed*/
v6[1] = a6; /*0x10262ef7*/
*((_BYTE *)v6 + 12) = a3; /*0x10262efa*/
*((_BYTE *)v6 + 13) = -1; /*0x10262efd*/
*((_BYTE *)v6 + 14) = 0; /*0x10262f01*/
if ( (a3 & 0x20) != 0 ) /*0x10262f05*/
*((_BYTE *)v6 + 13) = 0x80; /*0x10262f07*/
return 0; /*0x10262f0d*/
}
