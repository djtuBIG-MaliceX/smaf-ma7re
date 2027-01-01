// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206010
// address: 0x10206010
// end: 0x10206070
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10206010(char a1)
{
int *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1078DA8D >= 0x64u ) /*0x10206017*/
return -1; /*0x10206019*/
v2 = &dword_1078DA98[6 * (unsigned __int8)byte_1078DA8D]; /*0x10206026*/
*v2 = 5; /*0x1020602d*/
v2[5] = dword_1078DA80; /*0x1020603a*/
v3 = sub_10205E30(a1: 2u); /*0x1020603d*/
if ( v3 >= 0x64 ) /*0x10206047*/
return -1; /*0x1020606b*/
*((_BYTE *)v2 + 5) = v3 + (a1 << 7); /*0x10206057*/
v2[2] = 0; /*0x1020605a*/
++byte_1078DA8D; /*0x10206061*/
return 0; /*0x1020601e*/
}
