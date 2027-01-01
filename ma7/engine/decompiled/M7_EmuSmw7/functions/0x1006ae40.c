// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AE40
// address: 0x1006ae40
// end: 0x1006aeb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006AE40(int a1)
{
unsigned int v1; // edx
unsigned int v2; // esi

v1 = a1 * dword_1095A334 / 0x64u; /*0x1006ae54*/
if ( v1 > 0xBB80 || v1 < 0xFA0 ) /*0x1006ae65*/
return -2; /*0x1006aeab*/
dword_1095A338 = a1; /*0x1006ae78*/
v2 = (v1 << 15) / 0xBB80; /*0x1006ae7e*/
sub_100DF850(a1: 17, a2: 29); /*0x1006ae81*/
sub_100DF850(a1: 18, a2: v2 >> 8); /*0x1006ae8e*/
sub_100DF850(a1: 17, a2: 30); /*0x1006ae97*/
sub_100DF850(a1: 18, a2: v2); /*0x1006ae9f*/
return 0; /*0x1006aeaa*/
}
