// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B270
// address: 0x1005b270
// end: 0x1005b2fb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1005B270@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x1005b270*/
result = 0; /*0x1005b272*/
if ( a1 >= 0 ) /*0x1005b277*/
{
while ( dword_10339D10[result] < (unsigned int)a1 ) /*0x1005b2ca*/
{
if ( result == 2 ) /*0x1005b2ce*/
v2 = 7; /*0x1005b2d0*/
if ( ++result >= 3u ) /*0x1005b2d6*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1005b2e1*/
return result; /*0x1005b2e4*/
}
}
*(_BYTE *)(a2 + 14) = byte_10339D1C[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1005b2f7*/
}
else
{
while ( dword_10339D04[result] > (unsigned int)a1 ) /*0x1005b28a*/
{
if ( result == 2 ) /*0x1005b28e*/
v2 = 7; /*0x1005b290*/
if ( ++result >= 3u ) /*0x1005b296*/
{
*(_BYTE *)(a2 + 14) = v2 | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1005b2a1*/
return result; /*0x1005b2a4*/
}
}
*(_BYTE *)(a2 + 14) = byte_10339D1C[result] | *(_BYTE *)(a2 + 14) & 0xF8; /*0x1005b2b7*/
}
return result; /*0x1005b2a0*/
}
