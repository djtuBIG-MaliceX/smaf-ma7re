// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8C10
// address: 0x100b8c10
// end: 0x100b8c46
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B8C10(unsigned int a1)
{
if ( a1 % 0x14 != 0 || a1 == 0 || a1 > 0x7FFF ) /*0x100b8c2f*/
return -2; /*0x100b8c40*/
sub_10096C00(a1: 48, a2: 64); /*0x100b8c35*/
return 0; /*0x100b8c20*/
}
