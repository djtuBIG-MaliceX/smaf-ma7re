// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10118180
// address: 0x10118180
// end: 0x101181b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10118180(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x10118187*/
return -2; /*0x10118187*/
v1 = *(_BYTE **)(a1 + 4); /*0x10118189*/
if ( v1 == nullptr ) /*0x1011818e*/
return -2; /*0x10118190*/
if ( *v1 != 1 ) /*0x1011819a*/
return -1; /*0x1011819c*/
sub_10117EC0(a1); /*0x101181a3*/
sub_10117CF0(a1); /*0x101181a9*/
return 0; /*0x10118195*/
}
