// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10170F20
// address: 0x10170f20
// end: 0x10170f61
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10170F20(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x10170f26*/
return -2; /*0x10170f28*/
if ( dword_10783E18 == 2 ) /*0x10170f37*/
{
if ( dword_1078495C != 0 ) /*0x10170f41*/
return sub_1016FC20(a1); /*0x10170f4d*/
else
return -5; /*0x10170f43*/
}
else if ( dword_10783E18 == 1 ) /*0x10170f55*/
{
*a1 = 0; /*0x10170f57*/
return 1; /*0x10170f5a*/
}
else
{
return -1; /*0x10170f5d*/
}
}
