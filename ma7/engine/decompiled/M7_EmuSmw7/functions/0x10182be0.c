// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182BE0
// address: 0x10182be0
// end: 0x10182c4d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10182BE0@<al>(int a1@<eax>, int a2@<edx>)
{
char *v2; // ecx
unsigned int v3; // eax

v2 = &byte_109F6048[26064 * a1]; /*0x10182bee*/
v3 = (unsigned __int8)byte_10599938[(unsigned __int8)v2[962]] /*0x10182c37*/
+ (unsigned __int8)byte_10599938[(unsigned __int8)v2[963]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v2[30 * a2 + 7]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v2[30 * a2 + 9]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v2[30 * a2 + 11]];
if ( v3 > 0xC0 ) /*0x10182c3f*/
v3 = 192; /*0x10182c41*/
return byte_105999B8[v3]; /*0x10182c3e*/
}
