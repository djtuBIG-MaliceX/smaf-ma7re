// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012BF30
// address: 0x1012bf30
// end: 0x1012bf71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012BF30@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax

if ( a1 >= 5 ) /*0x1012bf33*/
{
sub_1012AD00(a1: dword_1077D4AC); /*0x1012bf4c*/
v3 = sub_102026D0(); /*0x1012bf53*/
*(_BYTE *)(v3 + a2) = -1; /*0x1012bf58*/
*(_BYTE *)(++v3 + a2) = 0; /*0x1012bf5f*/
dword_1077D4AC = 0; /*0x1012bf62*/
dword_1077D4B0 = 0; /*0x1012bf68*/
return v3 + 1; /*0x1012bf6e*/
}
else
{
dword_1077D4AC = 0; /*0x1012bf35*/
return -3; /*0x1012bf3f*/
}
}
