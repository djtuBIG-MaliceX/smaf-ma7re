// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1A70
// address: 0x100d1a70
// end: 0x100d1ad4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1A70(int a1, int a2)
{
int result; // eax

result = sub_100D18D0(a1, a2); /*0x100d1a7a*/
if ( result >= 0 ) /*0x100d1a83*/
{
sub_10096BD0(); /*0x100d1a85*/
sub_100DF850(a1: 17, a2: 26); /*0x100d1a8e*/
sub_100DF850(a1: 18, a2: 31); /*0x100d1a97*/
sub_10078CD0(a1: 35, a2: 4); /*0x100d1aa0*/
sub_100DF850(a1: 1, a2: 39); /*0x100d1aa9*/
sub_100DF850(a1: 2, a2: 70); /*0x100d1ab2*/
sub_100DF850(a1: 1, a2: 40); /*0x100d1abb*/
sub_100DF850(a1: 2, a2: 1); /*0x100d1ac4*/
sub_10096BA0(); /*0x100d1acc*/
return 0; /*0x100d1ad1*/
}
return result; /*0x100d1a81*/
}
