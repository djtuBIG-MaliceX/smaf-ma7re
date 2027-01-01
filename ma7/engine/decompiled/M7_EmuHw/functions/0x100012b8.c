// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100012B8
// address: 0x100012b8
// end: 0x10001319
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall sub_100012B8(unsigned __int8 a1, unsigned __int8 a2)
{
int v2; // eax

if ( a1 < 0x40u ) /*0x100012c0*/
{
v2 = a2 & 0x1F; /*0x100012cc*/
if ( (((int)a2 >> 6) & 1) == 0 && (a2 & 0x1Fu) > 2 && v2 != 4 ) /*0x100012ff*/
{
if ( v2 == 3 ) /*0x10001304*/
{
LOBYTE(v2) = 2; /*0x10001306*/
}
else if ( v2 == 5 ) /*0x10001310*/
{
LOBYTE(v2) = 4; /*0x10001312*/
}
else
{
LOBYTE(v2) = 8; /*0x100012db*/
}
}
byte_10220303[32 * a1] = ((((int)a2 >> 6) & 1) << 7) | v2 & 0x3F; /*0x100012eb*/
}
}
