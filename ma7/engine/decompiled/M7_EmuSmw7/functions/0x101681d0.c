// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101681D0
// address: 0x101681d0
// end: 0x10168226
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101681D0()
{
int result; // eax

result = sub_10005C40(); /*0x101681d0*/
if ( result == -101 ) /*0x101681d8*/
{
sub_1014B510(a1: dword_109F5E48, a2: 1); /*0x101681e4*/
sub_1014AF70(a1: dword_109F5E48, a2: 1); /*0x101681f4*/
sub_1014AEB0(a1: dword_109F5E48, a2: 1); /*0x10168204*/
sub_1014AD10(a1: dword_109F5E48); /*0x1016820f*/
result = sub_1014AC30(); /*0x10168217*/
if ( result == 0 ) /*0x1016821e*/
dword_109F5E48 = 0; /*0x10168220*/
}
return result; /*0x10168225*/
}
