// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201A80
// address: 0x10201a80
// end: 0x10201acb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_10201A80@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x10201a80*/
result = 0; /*0x10201a82*/
while ( dword_1066E030[result] <= a1 ) /*0x10201a9a*/
{
if ( result == 2 ) /*0x10201a9e*/
v2 = -64; /*0x10201aa0*/
if ( ++result >= 3u ) /*0x10201aa6*/
{
*(_BYTE *)(a2 + 9) = v2 | *(_BYTE *)(a2 + 9) & 0x3F; /*0x10201ab1*/
return result; /*0x10201ab4*/
}
}
*(_BYTE *)(a2 + 9) = byte_1066E03C[result] | *(_BYTE *)(a2 + 9) & 0x3F; /*0x10201ac7*/
return result; /*0x10201ab0*/
}
