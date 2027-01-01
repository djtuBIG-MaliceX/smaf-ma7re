// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025D4A0
// address: 0x1025d4a0
// end: 0x1025d4e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025D4A0@<eax>(int a1@<esi>)
{
unsigned int v1; // eax
int v3; // eax

if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x1025d4a3*/
{
v1 = *(_DWORD *)(a1 + 28); /*0x1025d4a5*/
if ( v1 < 0x12C || v1 > 0x7530 ) /*0x1025d4b4*/
return -2; /*0x1025d4b6*/
}
v3 = sub_1020E7E0(a1: (int)dword_10AAA280); /*0x1025d4c1*/
if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x1025d4ce*/
sub_10274ED0(a1: v3, a2: *(_DWORD *)(a1 + 28)); /*0x1025d4d5*/
return 0; /*0x1025d4bb*/
}
