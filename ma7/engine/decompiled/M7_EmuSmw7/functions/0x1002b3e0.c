// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B3E0
// address: 0x1002b3e0
// end: 0x1002b421
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002B3E0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x1002b3e6*/
return -2; /*0x1002b3e8*/
if ( dword_10769C70 == 2 ) /*0x1002b3f7*/
{
if ( dword_1076A7B8 != 0 ) /*0x1002b401*/
return sub_10029FC0(a1); /*0x1002b40d*/
else
return -5; /*0x1002b403*/
}
else if ( dword_10769C70 == 1 ) /*0x1002b415*/
{
*a1 = 0; /*0x1002b417*/
return 1; /*0x1002b41a*/
}
else
{
return -1; /*0x1002b41d*/
}
}
