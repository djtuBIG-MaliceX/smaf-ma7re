// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101206A0
// address: 0x101206a0
// end: 0x101206e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101206A0@<eax>(int a1@<esi>)
{
unsigned int v1; // eax
int v3; // eax

if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x101206a3*/
{
v1 = *(_DWORD *)(a1 + 28); /*0x101206a5*/
if ( v1 < 0x12C || v1 > 0x7530 ) /*0x101206b4*/
return -2; /*0x101206b6*/
}
v3 = sub_1020E7E0(a1: dword_109CF540); /*0x101206c1*/
if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x101206ce*/
sub_10138B80(a1: v3, a2: *(_DWORD *)(a1 + 28)); /*0x101206d5*/
return 0; /*0x101206bb*/
}
