// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275BD0
// address: 0x10275bd0
// end: 0x10275c08
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_10275BD0()
{
char result; // al

if ( byte_10AB50B1 == 3 ) /*0x10275bd7*/
{
result = dword_10AB50B4; /*0x10275bd9*/
byte_10AB50CC = dword_10AB50B4 == 1 || dword_10AB50B4 == 2 || dword_10AB50B4 == 3; /*0x10275bf5*/
}
else
{
byte_10AB50CC = byte_10AB50B1 == 6; /*0x10275c02*/
return byte_10AB50B1 == 6; /*0x10275bff*/
}
return result; /*0x10275bf4*/
}
