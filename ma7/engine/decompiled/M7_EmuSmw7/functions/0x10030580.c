// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030580
// address: 0x10030580
// end: 0x100305c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10030580(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x10030586*/
return -2; /*0x10030588*/
if ( dword_1076B590 == 2 ) /*0x10030597*/
{
if ( dword_1076C0D4 != 0 ) /*0x100305a1*/
return sub_1002F130(a1); /*0x100305ad*/
else
return -5; /*0x100305a3*/
}
else if ( dword_1076B590 == 1 ) /*0x100305b5*/
{
*a1 = 0; /*0x100305b7*/
return 1; /*0x100305ba*/
}
else
{
return -1; /*0x100305bd*/
}
}
