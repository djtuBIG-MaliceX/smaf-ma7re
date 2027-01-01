// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134D70
// address: 0x10134d70
// end: 0x10134dc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10134D70()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1077DEBD >= 0x64u ) /*0x10134d77*/
return -1; /*0x10134d79*/
v1 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077DEBD; /*0x10134d86*/
*(_DWORD *)v1 = 3; /*0x10134d8c*/
*((_DWORD *)v1 + 7) = dword_1077DEB0; /*0x10134d99*/
v2 = sub_10134B20(a1: 1u); /*0x10134d9c*/
if ( v2 > 9 ) /*0x10134da6*/
return -1; /*0x10134dc1*/
v1[5] = v2; /*0x10134dad*/
++byte_1077DEBD; /*0x10134db0*/
*((_DWORD *)v1 + 2) = 0; /*0x10134db6*/
return 0; /*0x10134d7e*/
}
