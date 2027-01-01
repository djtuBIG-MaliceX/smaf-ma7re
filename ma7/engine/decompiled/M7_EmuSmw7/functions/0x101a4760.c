// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A4760
// address: 0x101a4760
// end: 0x101a4798
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_101A4760()
{
char result; // al

if ( byte_10A1A629 == 3 ) /*0x101a4767*/
{
result = dword_10A1A62C; /*0x101a4769*/
byte_10A1A644 = dword_10A1A62C == 1 || dword_10A1A62C == 2 || dword_10A1A62C == 3; /*0x101a4785*/
}
else
{
byte_10A1A644 = byte_10A1A629 == 6; /*0x101a4792*/
return byte_10A1A629 == 6; /*0x101a478f*/
}
return result; /*0x101a4784*/
}
