// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A260
// address: 0x1012a260
// end: 0x1012a29d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A260@<al>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // eax
char result; // al

if ( a1 >= 0 ) /*0x1012a262*/
v2 = HIWORD(a1); /*0x1012a26b*/
else
v2 = -a1 >> 16; /*0x1012a266*/
if ( (unsigned __int8)v2 > 0x78u ) /*0x1012a270*/
LOBYTE(v2) = 120; /*0x1012a272*/
result = byte_104D348C[(unsigned __int8)v2 / 10]; /*0x1012a28e*/
*(_BYTE *)(a2 + 14) = result | *(_BYTE *)(a2 + 14) & 7; /*0x1012a299*/
return result; /*0x1012a29c*/
}
