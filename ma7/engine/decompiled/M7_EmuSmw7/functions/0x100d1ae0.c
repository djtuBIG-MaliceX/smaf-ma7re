// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1AE0
// address: 0x100d1ae0
// end: 0x100d1b30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1AE0(int a1, int a2)
{
if ( a1 != 0 ) /*0x100d1ae8*/
{
if ( a2 == 0 ) /*0x100d1af0*/
return -2; /*0x100d1af7*/
dword_1099A580 = a1; /*0x100d1b06*/
dword_1099A584 = a2; /*0x100d1b0c*/
}
else
{
dword_1099A580 = 0; /*0x100d1af8*/
dword_1099A584 = 0; /*0x100d1afe*/
}
byte_1099A578 = 0; /*0x100d1b11*/
byte_1099A579 = 0; /*0x100d1b17*/
dword_1099A588 = -1; /*0x100d1b1d*/
dword_1099A58C = 0; /*0x100d1b27*/
return 0; /*0x100d1af7*/
}
