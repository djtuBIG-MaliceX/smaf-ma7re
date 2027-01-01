// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F7910
// address: 0x101f7910
// end: 0x101f7946
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F7910(unsigned int a1)
{
if ( a1 % 0x14 != 0 || a1 == 0 || a1 > 0x7FFF ) /*0x101f792f*/
return -2; /*0x101f7940*/
sub_101CC7D0(a1: 48, a2: 64); /*0x101f7935*/
return 0; /*0x101f7920*/
}
