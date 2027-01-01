// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F7FF0
// address: 0x101f7ff0
// end: 0x101f8030
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F7FF0@<eax>(int a1@<esi>)
{
unsigned int v1; // eax
int v3; // eax

if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x101f7ff3*/
{
v1 = *(_DWORD *)(a1 + 28); /*0x101f7ff5*/
if ( v1 < 0x12C || v1 > 0x7530 ) /*0x101f8004*/
return -2; /*0x101f8006*/
}
v3 = sub_1020E7E0(a1: dword_10A6A0C8); /*0x101f8011*/
if ( (*(_BYTE *)a1 & 0x40) != 0 ) /*0x101f801e*/
sub_10210680(a1: v3, a2: *(_DWORD *)(a1 + 28)); /*0x101f8025*/
return 0; /*0x101f800b*/
}
