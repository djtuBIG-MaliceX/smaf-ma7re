// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191400
// address: 0x10191400
// end: 0x1019143d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191400@<al>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // eax
char result; // al

if ( a1 >= 0 ) /*0x10191402*/
v2 = HIWORD(a1); /*0x1019140b*/
else
v2 = -a1 >> 16; /*0x10191406*/
if ( (unsigned __int8)v2 > 0x78u ) /*0x10191410*/
LOBYTE(v2) = 120; /*0x10191412*/
result = byte_105A0054[(unsigned __int8)v2 / 10]; /*0x1019142e*/
*(_BYTE *)(a2 + 14) = result | *(_BYTE *)(a2 + 14) & 7; /*0x10191439*/
return result; /*0x1019143c*/
}
