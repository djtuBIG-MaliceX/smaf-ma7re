// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002DF10
// address: 0x1002df10
// end: 0x1002df51
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002DF10(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x1002df16*/
return -2; /*0x1002df18*/
if ( dword_1076A8D8 == 2 ) /*0x1002df27*/
{
if ( dword_1076B470 != 0 ) /*0x1002df31*/
return sub_1002C9B0(a1); /*0x1002df3d*/
else
return -5; /*0x1002df33*/
}
else if ( dword_1076A8D8 == 1 ) /*0x1002df45*/
{
*a1 = 0; /*0x1002df47*/
return 1; /*0x1002df4a*/
}
else
{
return -1; /*0x1002df4d*/
}
}
