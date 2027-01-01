// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254B90
// address: 0x10254b90
// end: 0x10254bc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10254B90(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x10254b97*/
return -2; /*0x10254b97*/
v1 = *(_BYTE **)(a1 + 4); /*0x10254b99*/
if ( v1 == nullptr ) /*0x10254b9e*/
return -2; /*0x10254ba0*/
if ( *v1 != 1 ) /*0x10254baa*/
return -1; /*0x10254bac*/
sub_10117EC0(a1); /*0x10254bb3*/
sub_10254680(a1); /*0x10254bb9*/
return 0; /*0x10254ba5*/
}
