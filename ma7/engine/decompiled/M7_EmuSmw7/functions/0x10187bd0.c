// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187BD0
// address: 0x10187bd0
// end: 0x10187c10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10187BD0@<eax>(int a1@<esi>)
{
unsigned int v1; // eax
int v3; // eax

if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x10187bd3*/
{
v1 = *(_DWORD *)(a1 + 28); /*0x10187bd5*/
if ( v1 < 0x12C || v1 > 0x7530 ) /*0x10187be4*/
return -2; /*0x10187be6*/
}
v3 = sub_1020E7E0(a1: dword_10A0F7A8); /*0x10187bf1*/
if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x10187bfe*/
sub_1019FE30(a1: v3, a2: *(_DWORD *)(a1 + 28)); /*0x10187c05*/
return 0; /*0x10187beb*/
}
