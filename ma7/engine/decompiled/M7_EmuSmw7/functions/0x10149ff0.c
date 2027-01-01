// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149FF0
// address: 0x10149ff0
// end: 0x1014a09d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149FF0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10149ffd*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x20) == 0 ) /*0x1014a00b*/
{
sub_10004240(a1: 0x87u); /*0x1014a012*/
sub_10004220(); /*0x1014a01e*/
sub_10004240(a1: 0x87u); /*0x1014a028*/
sub_10004220(); /*0x1014a031*/
sub_101484C0(a1: 180, a2: 32); /*0x1014a03d*/
return 0; /*0x1014a048*/
}
sub_100E0E90(a1: 180, a2: 32); /*0x1014a050*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1014a05a*/
sub_10004240(a1: 0x87u); /*0x1014a065*/
sub_10004220(); /*0x1014a071*/
sub_10004240(a1: 0x87u); /*0x1014a085*/
sub_10004220(); /*0x1014a091*/
}
return 0; /*0x1014a048*/
}
