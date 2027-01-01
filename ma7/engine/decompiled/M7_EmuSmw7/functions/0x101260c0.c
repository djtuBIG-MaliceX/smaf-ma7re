// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101260C0
// address: 0x101260c0
// end: 0x10126114
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101260C0(unsigned int a1, unsigned int a2, char a3, int a4, int a5, int a6)
{
int *v6; // eax

if ( a1 >= 4 || a2 >= 0x20 ) /*0x101260d0*/
return -2; /*0x1012610e*/
v6 = &dword_109D0F68[128 * a1 + 4 * a2]; /*0x101260e2*/
*v6 = a4; /*0x101260e7*/
v6[2] = a5; /*0x101260ed*/
v6[1] = a6; /*0x101260f7*/
*((_BYTE *)v6 + 12) = a3; /*0x101260fa*/
*((_BYTE *)v6 + 13) = -1; /*0x101260fd*/
*((_BYTE *)v6 + 14) = 0; /*0x10126101*/
if ( (a3 & 0x20) != 0 ) /*0x10126105*/
*((_BYTE *)v6 + 13) = 0x80; /*0x10126107*/
return 0; /*0x1012610d*/
}
