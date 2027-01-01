// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5E90
// address: 0x100d5e90
// end: 0x100d5ec8
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_100D5E90()
{
char result; // al

if ( byte_1099A159 == 3 ) /*0x100d5e97*/
{
result = dword_1099A15C; /*0x100d5e99*/
byte_1099A174 = dword_1099A15C == 1 || dword_1099A15C == 2 || dword_1099A15C == 3; /*0x100d5eb5*/
}
else
{
byte_1099A174 = byte_1099A159 == 6; /*0x100d5ec2*/
return byte_1099A159 == 6; /*0x100d5ebf*/
}
return result; /*0x100d5eb4*/
}
