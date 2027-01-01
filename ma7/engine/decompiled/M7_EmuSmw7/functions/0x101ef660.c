// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF660
// address: 0x101ef660
// end: 0x101ef69b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EF660(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x101ef667*/
return -2; /*0x101ef667*/
v1 = *(_BYTE **)(a1 + 4); /*0x101ef669*/
if ( v1 == nullptr ) /*0x101ef66e*/
return -2; /*0x101ef670*/
if ( *v1 != 1 ) /*0x101ef67a*/
return -1; /*0x101ef67c*/
sub_101EF320(a1); /*0x101ef683*/
sub_101C1400(a1); /*0x101ef689*/
sub_101EEFD0(a1); /*0x101ef68f*/
return 0; /*0x101ef675*/
}
