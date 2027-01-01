// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DA20
// address: 0x1005da20
// end: 0x1005da61
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005DA20@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax

if ( a1 >= 5 ) /*0x1005da23*/
{
sub_1005C810(a1: dword_1076CEFC); /*0x1005da3c*/
v3 = sub_102026D0(); /*0x1005da43*/
*(_BYTE *)(v3 + a2) = -1; /*0x1005da48*/
*(_BYTE *)(++v3 + a2) = 0; /*0x1005da4f*/
dword_1076CEFC = 0; /*0x1005da52*/
dword_1076CF00 = 0; /*0x1005da58*/
return v3 + 1; /*0x1005da5e*/
}
else
{
dword_1076CEFC = 0; /*0x1005da25*/
return -3; /*0x1005da2f*/
}
}
