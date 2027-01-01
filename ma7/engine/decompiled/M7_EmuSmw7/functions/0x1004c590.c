// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C590
// address: 0x1004c590
// end: 0x1004c5fd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1004C590@<al>(int a1@<eax>, int a2@<edx>)
{
char *v2; // ecx
unsigned int v3; // eax

v2 = &byte_107D0028[26064 * a1]; /*0x1004c59e*/
v3 = (unsigned __int8)byte_103335D8[(unsigned __int8)v2[962]] /*0x1004c5e7*/
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v2[963]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v2[30 * a2 + 7]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v2[30 * a2 + 9]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v2[30 * a2 + 11]];
if ( v3 > 0xC0 ) /*0x1004c5ef*/
v3 = 192; /*0x1004c5f1*/
return byte_10333658[v3]; /*0x1004c5ee*/
}
