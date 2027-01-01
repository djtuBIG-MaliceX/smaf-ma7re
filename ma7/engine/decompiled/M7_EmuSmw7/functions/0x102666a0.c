// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102666A0
// address: 0x102666a0
// end: 0x102666eb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_102666A0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x102666a0*/
result = 0; /*0x102666a2*/
while ( dword_10736BF8[result] <= a1 ) /*0x102666ba*/
{
if ( result == 2 ) /*0x102666be*/
v2 = -64; /*0x102666c0*/
if ( ++result >= 3u ) /*0x102666c6*/
{
*(_BYTE *)(a2 + 9) = v2 | *(_BYTE *)(a2 + 9) & 0x3F; /*0x102666d1*/
return result; /*0x102666d4*/
}
}
*(_BYTE *)(a2 + 9) = byte_10736C04[result] | *(_BYTE *)(a2 + 9) & 0x3F; /*0x102666e7*/
return result; /*0x102666d0*/
}
