// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201C90
// address: 0x10201c90
// end: 0x10201ccd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201C90@<al>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // eax
char result; // al

if ( a1 >= 0 ) /*0x10201c92*/
v2 = HIWORD(a1); /*0x10201c9b*/
else
v2 = -a1 >> 16; /*0x10201c96*/
if ( (unsigned __int8)v2 > 0x78u ) /*0x10201ca0*/
LOBYTE(v2) = 120; /*0x10201ca2*/
result = byte_1066E08C[(unsigned __int8)v2 / 10]; /*0x10201cbe*/
*(_BYTE *)(a2 + 14) = result | *(_BYTE *)(a2 + 14) & 7; /*0x10201cc9*/
return result; /*0x10201ccc*/
}
