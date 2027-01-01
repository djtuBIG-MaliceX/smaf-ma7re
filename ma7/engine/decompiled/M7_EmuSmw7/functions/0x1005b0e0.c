// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B0E0
// address: 0x1005b0e0
// end: 0x1005b11d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B0E0@<al>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // eax
char result; // al

if ( a1 >= 0 ) /*0x1005b0e2*/
v2 = HIWORD(a1); /*0x1005b0eb*/
else
v2 = -a1 >> 16; /*0x1005b0e6*/
if ( (unsigned __int8)v2 > 0x78u ) /*0x1005b0f0*/
LOBYTE(v2) = 120; /*0x1005b0f2*/
result = byte_10339CF4[(unsigned __int8)v2 / 10]; /*0x1005b10e*/
*(_BYTE *)(a2 + 14) = result | *(_BYTE *)(a2 + 14) & 7; /*0x1005b119*/
return result; /*0x1005b11c*/
}
