// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2CA0
// address: 0x100c2ca0
// end: 0x100c2ceb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_100C2CA0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x100c2ca0*/
result = 0; /*0x100c2ca2*/
while ( dword_10406868[result] <= a1 ) /*0x100c2cba*/
{
if ( result == 2 ) /*0x100c2cbe*/
v2 = -64; /*0x100c2cc0*/
if ( ++result >= 3u ) /*0x100c2cc6*/
{
*(_BYTE *)(a2 + 9) = v2 | *(_BYTE *)(a2 + 9) & 0x3F; /*0x100c2cd1*/
return result; /*0x100c2cd4*/
}
}
*(_BYTE *)(a2 + 9) = byte_10406874[result] | *(_BYTE *)(a2 + 9) & 0x3F; /*0x100c2ce7*/
return result; /*0x100c2cd0*/
}
