// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100517D0
// address: 0x100517d0
// end: 0x10051810
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100517D0@<eax>(int a1@<esi>)
{
unsigned int v1; // eax
int v3; // eax

if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x100517d3*/
{
v1 = *(_DWORD *)(a1 + 28); /*0x100517d5*/
if ( v1 < 0x12C || v1 > 0x7530 ) /*0x100517e4*/
return -2; /*0x100517e6*/
}
v3 = sub_1020E7E0(a1: &unk_107E9788); /*0x100517f1*/
if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x100517fe*/
sub_1006A680(a1: v3, a2: *(_DWORD *)(a1 + 28)); /*0x10051805*/
return 0; /*0x100517eb*/
}
