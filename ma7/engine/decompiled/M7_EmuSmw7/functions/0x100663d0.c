// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100663D0
// address: 0x100663d0
// end: 0x10066413
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100663D0@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x100663d3*/
{
v3 = sub_10065090(a1: dword_1076E5BC); /*0x100663ec*/
v4 = sub_10133610(a1: v3); /*0x100663f5*/
*(_BYTE *)(v4 + a2) = -1; /*0x100663fa*/
*(_BYTE *)(++v4 + a2) = 0; /*0x10066401*/
dword_1076E5BC = 0; /*0x10066404*/
dword_1076E5C0 = 0; /*0x1006640a*/
return v4 + 1; /*0x10066410*/
}
else
{
dword_1076E5BC = 0; /*0x100663d5*/
return -3; /*0x100663df*/
}
}
