// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129A50
// address: 0x10129a50
// end: 0x10129a98
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10129A50()
{
int result; // eax
int v1; // esi
_DWORD *v2; // eax

result = sub_101396B0(a1: 0); /*0x10129a52*/
if ( result == 0 ) /*0x10129a5c*/
{
v1 = sub_10139110(a1: 0, a2: 0); /*0x10129a66*/
if ( v1 >= 0 ) /*0x10129a6d*/
{
sub_101393B0(); /*0x10129a6f*/
v2 = (_DWORD *)dword_109D6400; /*0x10129a74*/
*(_DWORD *)(dword_109D6400 + 64) = 0; /*0x10129a79*/
*v2 = 0; /*0x10129a80*/
v2[1] = 0; /*0x10129a86*/
v2[15] = 0; /*0x10129a8d*/
}
return v1; /*0x10129a94*/
}
return result; /*0x10129a97*/
}
