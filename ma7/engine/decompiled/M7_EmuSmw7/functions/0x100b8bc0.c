// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8BC0
// address: 0x100b8bc0
// end: 0x100b8c02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B8BC0(int a1)
{
int result; // eax

dword_109904E8 = a1; /*0x100b8bcb*/
sub_10096C00(a1: 48, a2: 128); /*0x100b8bd0*/
sub_10096C00(a1: 48, a2: 0); /*0x100b8bd9*/
result = sub_101CDA00(); /*0x100b8be1*/
if ( result >= 0 ) /*0x100b8be8*/
{
sub_10096C00(a1: 58, a2: 18); /*0x100b8bee*/
sub_10096C00(a1: 59, a2: 1); /*0x100b8bf7*/
return 0; /*0x100b8bff*/
}
return result; /*0x100b8c01*/
}
