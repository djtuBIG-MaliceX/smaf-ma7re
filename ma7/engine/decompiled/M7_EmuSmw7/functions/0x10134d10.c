// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134D10
// address: 0x10134d10
// end: 0x10134d6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10134D10(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1077DEBD >= 0x64u ) /*0x10134d17*/
return -1; /*0x10134d19*/
v2 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077DEBD; /*0x10134d26*/
*(_DWORD *)v2 = 5; /*0x10134d2c*/
*((_DWORD *)v2 + 7) = dword_1077DEB0; /*0x10134d39*/
v3 = sub_10134B20(a1: 2u); /*0x10134d3c*/
if ( v3 >= 0x64 ) /*0x10134d46*/
return -1; /*0x10134d6a*/
v2[5] = v3 + (a1 << 7); /*0x10134d56*/
*((_DWORD *)v2 + 2) = 0; /*0x10134d59*/
++byte_1077DEBD; /*0x10134d60*/
return 0; /*0x10134d1e*/
}
