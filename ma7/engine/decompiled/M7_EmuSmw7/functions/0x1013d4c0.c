// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013D4C0
// address: 0x1013d4c0
// end: 0x1013d4f8
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_1013D4C0()
{
char result; // al

if ( byte_109DA3C1 == 3 ) /*0x1013d4c7*/
{
result = dword_109DA3C4; /*0x1013d4c9*/
byte_109DA3DC = dword_109DA3C4 == 1 || dword_109DA3C4 == 2 || dword_109DA3C4 == 3; /*0x1013d4e5*/
}
else
{
byte_109DA3DC = byte_109DA3C1 == 6; /*0x1013d4f2*/
return byte_109DA3C1 == 6; /*0x1013d4ef*/
}
return result; /*0x1013d4e4*/
}
