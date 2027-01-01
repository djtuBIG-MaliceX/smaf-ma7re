// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4260
// address: 0x100b4260
// end: 0x100b42cd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100B4260@<al>(int a1@<eax>, int a2@<edx>)
{
char *v2; // ecx
unsigned int v3; // eax

v2 = &byte_10975B78[26064 * a1]; /*0x100b426e*/
v3 = (unsigned __int8)byte_104001A8[(unsigned __int8)v2[962]] /*0x100b42b7*/
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v2[963]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v2[30 * a2 + 7]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v2[30 * a2 + 9]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v2[30 * a2 + 11]];
if ( v3 > 0xC0 ) /*0x100b42bf*/
v3 = 192; /*0x100b42c1*/
return byte_10400228[v3]; /*0x100b42be*/
}
