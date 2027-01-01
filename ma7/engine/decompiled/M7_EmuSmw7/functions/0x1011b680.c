// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B680
// address: 0x1011b680
// end: 0x1011b6ed
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1011B680@<al>(int a1@<eax>, int a2@<edx>)
{
char *v2; // ecx
unsigned int v3; // eax

v2 = &byte_109B5DE0[26064 * a1]; /*0x1011b68e*/
v3 = (unsigned __int8)byte_104CCD70[(unsigned __int8)v2[962]] /*0x1011b6d7*/
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v2[963]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v2[30 * a2 + 7]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v2[30 * a2 + 9]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v2[30 * a2 + 11]];
if ( v3 > 0xC0 ) /*0x1011b6df*/
v3 = 192; /*0x1011b6e1*/
return byte_104CCDF0[v3]; /*0x1011b6de*/
}
