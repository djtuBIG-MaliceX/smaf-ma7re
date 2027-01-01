// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B92F0
// address: 0x100b92f0
// end: 0x100b9330
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B92F0@<eax>(int a1@<esi>)
{
unsigned int v1; // eax
int v3; // eax

if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x100b92f3*/
{
v1 = *(_DWORD *)(a1 + 28); /*0x100b92f5*/
if ( v1 < 0x12C || v1 > 0x7530 ) /*0x100b9304*/
return -2; /*0x100b9306*/
}
v3 = sub_1020E7E0(a1: &unk_1098F2D8); /*0x100b9311*/
if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x100b931e*/
sub_100D1520(a1: v3, a2: *(_DWORD *)(a1 + 28)); /*0x100b9325*/
return 0; /*0x100b930b*/
}
