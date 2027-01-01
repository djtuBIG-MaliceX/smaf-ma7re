// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265D30
// address: 0x10265d30
// end: 0x10265d79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265D30(unsigned int a1)
{
int v2; // esi
int v3; // edx
int v4; // eax

if ( a1 >= 0x16 ) /*0x10265d37*/
return -2; /*0x10265d39*/
v2 = dword_10AAFD00; /*0x10265d45*/
v3 = *(_DWORD *)(dword_10AAFD00 + 24); /*0x10265d4b*/
if ( (v3 & (1 << a1)) == 0 ) /*0x10265d52*/
return -1; /*0x10265d74*/
v4 = v3 & ~(1 << a1); /*0x10265d56*/
*(_DWORD *)(dword_10AAFD00 + 24) = v4; /*0x10265d5c*/
if ( a1 == 0 || a1 <= 4 && (v4 & 0x1E) == 0 ) /*0x10265d68*/
*(_BYTE *)(v2 + 5172) = 0; /*0x10265d6a*/
return 0; /*0x10265d3e*/
}
