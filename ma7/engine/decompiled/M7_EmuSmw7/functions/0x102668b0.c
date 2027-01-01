// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102668B0
// address: 0x102668b0
// end: 0x102668ed
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_102668B0@<al>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // eax
char result; // al

if ( a1 >= 0 ) /*0x102668b2*/
v2 = HIWORD(a1); /*0x102668bb*/
else
v2 = -a1 >> 16; /*0x102668b6*/
if ( (unsigned __int8)v2 > 0x78u ) /*0x102668c0*/
LOBYTE(v2) = 120; /*0x102668c2*/
result = byte_10736C54[(unsigned __int8)v2 / 10]; /*0x102668de*/
*(_BYTE *)(a2 + 14) = result | *(_BYTE *)(a2 + 14) & 7; /*0x102668e9*/
return result; /*0x102668ec*/
}
