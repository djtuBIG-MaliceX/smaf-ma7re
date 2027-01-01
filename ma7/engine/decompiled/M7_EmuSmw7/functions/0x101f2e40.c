// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2E40
// address: 0x101f2e40
// end: 0x101f2ead
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101F2E40@<al>(int a1@<eax>, int a2@<edx>)
{
char *v2; // ecx
unsigned int v3; // eax

v2 = &byte_10A50968[26064 * a1]; /*0x101f2e4e*/
v3 = (unsigned __int8)byte_10667970[(unsigned __int8)v2[962]] /*0x101f2e97*/
+ (unsigned __int8)byte_10667970[(unsigned __int8)v2[963]]
+ (unsigned __int8)byte_10667970[(unsigned __int8)v2[30 * a2 + 7]]
+ (unsigned __int8)byte_10667970[(unsigned __int8)v2[30 * a2 + 9]]
+ (unsigned __int8)byte_10667970[(unsigned __int8)v2[30 * a2 + 11]];
if ( v3 > 0xC0 ) /*0x101f2e9f*/
v3 = 192; /*0x101f2ea1*/
return byte_106679F0[v3]; /*0x101f2e9e*/
}
