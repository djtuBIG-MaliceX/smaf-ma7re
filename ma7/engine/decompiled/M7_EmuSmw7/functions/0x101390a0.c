// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101390A0
// address: 0x101390a0
// end: 0x10139104
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101390A0(int a1, int a2)
{
int result; // eax

result = sub_10138F00(a1, a2); /*0x101390aa*/
if ( result >= 0 ) /*0x101390b3*/
{
sub_100FDE70(); /*0x101390b5*/
sub_100DF850(); /*0x101390be*/
sub_100DF850(); /*0x101390c7*/
sub_100DFD20(a1: 35, a2: 4); /*0x101390d0*/
sub_100DF850(); /*0x101390d9*/
sub_100DF850(); /*0x101390e2*/
sub_100DF850(); /*0x101390eb*/
sub_100DF850(); /*0x101390f4*/
sub_100FDE40(); /*0x101390fc*/
return 0; /*0x10139101*/
}
return result; /*0x101390b1*/
}
