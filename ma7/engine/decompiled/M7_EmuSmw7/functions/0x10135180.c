// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135180
// address: 0x10135180
// end: 0x101351d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10135180()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1077DEBD >= 0x64u ) /*0x10135187*/
return -1; /*0x10135189*/
v1 = sub_10134B20(a1: 1u); /*0x10135191*/
if ( v1 <= 0 || v1 > 5 ) /*0x101351a0*/
return -1; /*0x101351d3*/
v2 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077DEBD; /*0x101351ac*/
v2[5] = v1; /*0x101351b2*/
*(_DWORD *)v2 = 4; /*0x101351b5*/
*((_DWORD *)v2 + 2) = 0; /*0x101351bb*/
*((_DWORD *)v2 + 7) = dword_1077DEB0; /*0x101351c7*/
++byte_1077DEBD; /*0x101351ca*/
return 0; /*0x1013518e*/
}
