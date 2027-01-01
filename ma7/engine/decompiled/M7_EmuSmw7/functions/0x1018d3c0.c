// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D3C0
// address: 0x1018d3c0
// end: 0x1018d414
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018D3C0(unsigned int a1, unsigned int a2, char a3, int a4, int a5, int a6)
{
int *v6; // eax

if ( a1 >= 4 || a2 >= 0x20 ) /*0x1018d3d0*/
return -2; /*0x1018d40e*/
v6 = &dword_10A111D0[128 * a1 + 4 * a2]; /*0x1018d3e2*/
*v6 = a4; /*0x1018d3e7*/
v6[2] = a5; /*0x1018d3ed*/
v6[1] = a6; /*0x1018d3f7*/
*((_BYTE *)v6 + 12) = a3; /*0x1018d3fa*/
*((_BYTE *)v6 + 13) = -1; /*0x1018d3fd*/
*((_BYTE *)v6 + 14) = 0; /*0x1018d401*/
if ( (a3 & 0x20) != 0 ) /*0x1018d405*/
*((_BYTE *)v6 + 13) = 0x80; /*0x1018d407*/
return 0; /*0x1018d40d*/
}
