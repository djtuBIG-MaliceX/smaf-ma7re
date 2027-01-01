// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210DD0
// address: 0x10210dd0
// end: 0x10210e41
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210DD0(int a1)
{
unsigned int v1; // edx

v1 = a1 * dword_10A7538C / 0x64u; /*0x10210de4*/
if ( v1 > 0xBB80 || v1 < 0xFA0 ) /*0x10210df5*/
return -2; /*0x10210e3b*/
dword_10A75390 = a1; /*0x10210e08*/
sub_100DF850(); /*0x10210e11*/
sub_100DF850(); /*0x10210e1e*/
sub_100DF850(); /*0x10210e27*/
sub_100DF850(); /*0x10210e2f*/
return 0; /*0x10210e3a*/
}
