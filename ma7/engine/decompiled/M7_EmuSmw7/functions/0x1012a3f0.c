// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A3F0
// address: 0x1012a3f0
// end: 0x1012a47b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1012A3F0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x1012a3f0*/
result = 0; /*0x1012a3f2*/
if ( a1 >= 0 ) /*0x1012a3f7*/
{
while ( dword_104D34A8[result] < (unsigned int)a1 ) /*0x1012a44a*/
{
if ( result == 2 ) /*0x1012a44e*/
v2 = 7; /*0x1012a450*/
if ( ++result >= 3u ) /*0x1012a456*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1012a461*/
return result; /*0x1012a464*/
}
}
*(_BYTE *)(a2 + 14) = byte_104D34B4[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1012a477*/
}
else
{
while ( dword_104D349C[result] > (unsigned int)a1 ) /*0x1012a40a*/
{
if ( result == 2 ) /*0x1012a40e*/
v2 = 7; /*0x1012a410*/
if ( ++result >= 3u ) /*0x1012a416*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1012a421*/
return result; /*0x1012a424*/
}
}
*(_BYTE *)(a2 + 14) = byte_104D34B4[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1012a437*/
}
return result; /*0x1012a420*/
}
