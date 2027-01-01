// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FDA10
// address: 0x101fda10
// end: 0x101fda64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FDA10(unsigned int a1, unsigned int a2, char a3, int a4, int a5, int a6)
{
int *v6; // eax

if ( a1 >= 4 || a2 >= 0x20 ) /*0x101fda20*/
return -2; /*0x101fda5e*/
v6 = &dword_10A6BAF0[128 * a1 + 4 * a2]; /*0x101fda32*/
*v6 = a4; /*0x101fda37*/
v6[2] = a5; /*0x101fda3d*/
v6[1] = a6; /*0x101fda47*/
*((_BYTE *)v6 + 12) = a3; /*0x101fda4a*/
*((_BYTE *)v6 + 13) = -1; /*0x101fda4d*/
*((_BYTE *)v6 + 14) = 0; /*0x101fda51*/
if ( (a3 & 0x20) != 0 ) /*0x101fda55*/
*((_BYTE *)v6 + 13) = 0x80; /*0x101fda57*/
return 0; /*0x101fda5d*/
}
