// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258420
// address: 0x10258420
// end: 0x1025848d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10258420@<al>(int a1@<eax>, int a2@<edx>)
{
char *v2; // ecx
unsigned int v3; // eax

v2 = &byte_10A90B20[26064 * a1]; /*0x1025842e*/
v3 = (unsigned __int8)byte_10734538[(unsigned __int8)v2[962]] /*0x10258477*/
+ (unsigned __int8)byte_10734538[(unsigned __int8)v2[963]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v2[30 * a2 + 7]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v2[30 * a2 + 9]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v2[30 * a2 + 11]];
if ( v3 > 0xC0 ) /*0x1025847f*/
v3 = 192; /*0x10258481*/
return byte_107345B8[v3]; /*0x1025847e*/
}
