// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128F30
// address: 0x10128f30
// end: 0x10128f79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10128F30(unsigned int a1)
{
int v2; // esi
int v3; // edx
int v4; // eax

if ( a1 >= 0x16 ) /*0x10128f37*/
return -2; /*0x10128f39*/
v2 = dword_109D4FC0; /*0x10128f45*/
v3 = *(_DWORD *)(dword_109D4FC0 + 24); /*0x10128f4b*/
if ( (v3 & (1 << a1)) == 0 ) /*0x10128f52*/
return -1; /*0x10128f74*/
v4 = v3 & ~(1 << a1); /*0x10128f56*/
*(_DWORD *)(dword_109D4FC0 + 24) = v4; /*0x10128f5c*/
if ( a1 == 0 || a1 <= 4 && (v4 & 0x1E) == 0 ) /*0x10128f68*/
*(_BYTE *)(v2 + 5172) = 0; /*0x10128f6a*/
return 0; /*0x10128f3e*/
}
