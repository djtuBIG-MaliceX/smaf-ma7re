// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006F0B0
// address: 0x1006f0b0
// end: 0x1006f0e8
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_1006F0B0()
{
char result; // al

if ( byte_10959EF1 == 3 ) /*0x1006f0b7*/
{
result = dword_10959EF4; /*0x1006f0b9*/
byte_10959F0C = dword_10959EF4 == 1 || dword_10959EF4 == 2 || dword_10959EF4 == 3; /*0x1006f0d5*/
}
else
{
byte_10959F0C = byte_10959EF1 == 6; /*0x1006f0e2*/
return byte_10959EF1 == 6; /*0x1006f0df*/
}
return result; /*0x1006f0d4*/
}
