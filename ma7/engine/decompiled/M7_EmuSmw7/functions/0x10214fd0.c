// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214FD0
// address: 0x10214fd0
// end: 0x10215008
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_10214FD0()
{
char result; // al

if ( byte_10A74F49 == 3 ) /*0x10214fd7*/
{
result = dword_10A74F4C; /*0x10214fd9*/
byte_10A74F64 = dword_10A74F4C == 1 || dword_10A74F4C == 2 || dword_10A74F4C == 3; /*0x10214ff5*/
}
else
{
byte_10A74F64 = byte_10A74F49 == 6; /*0x10215002*/
return byte_10A74F49 == 6; /*0x10214fff*/
}
return result; /*0x10214ff4*/
}
