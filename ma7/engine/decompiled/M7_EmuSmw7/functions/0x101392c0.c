// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101392C0
// address: 0x101392c0
// end: 0x10139331
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101392C0(int a1)
{
unsigned int v1; // edx

v1 = a1 * dword_109DA804 / 0x64u; /*0x101392d4*/
if ( v1 > 0xBB80 || v1 < 0xFA0 ) /*0x101392e5*/
return -2; /*0x1013932b*/
dword_109DA808 = a1; /*0x101392f8*/
sub_100DF850(); /*0x10139301*/
sub_100DF850(); /*0x1013930e*/
sub_100DF850(); /*0x10139317*/
sub_100DF850(); /*0x1013931f*/
return 0; /*0x1013932a*/
}
