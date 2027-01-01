// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193100
// address: 0x10193100
// end: 0x10193141
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10193100@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax

if ( a1 >= 5 ) /*0x10193103*/
{
sub_10191EF0(a1: dword_10785784); /*0x1019311c*/
v3 = sub_102026D0(); /*0x10193123*/
*(_BYTE *)(v3 + a2) = -1; /*0x10193128*/
*(_BYTE *)(++v3 + a2) = 0; /*0x1019312f*/
dword_10785784 = 0; /*0x10193132*/
dword_10785788 = 0; /*0x10193138*/
return v3 + 1; /*0x1019313e*/
}
else
{
dword_10785784 = 0; /*0x10193105*/
return -3; /*0x1019310f*/
}
}
