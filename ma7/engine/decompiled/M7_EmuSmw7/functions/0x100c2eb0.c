// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2EB0
// address: 0x100c2eb0
// end: 0x100c2eed
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C2EB0@<al>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // eax
char result; // al

if ( a1 >= 0 ) /*0x100c2eb2*/
v2 = HIWORD(a1); /*0x100c2ebb*/
else
v2 = -a1 >> 16; /*0x100c2eb6*/
if ( (unsigned __int8)v2 > 0x78u ) /*0x100c2ec0*/
LOBYTE(v2) = 120; /*0x100c2ec2*/
result = byte_104068C4[(unsigned __int8)v2 / 10]; /*0x100c2ede*/
*(_BYTE *)(a2 + 14) = result | *(_BYTE *)(a2 + 14) & 7; /*0x100c2ee9*/
return result; /*0x100c2eec*/
}
