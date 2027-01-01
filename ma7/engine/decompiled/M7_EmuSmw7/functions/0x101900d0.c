// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101900D0
// address: 0x101900d0
// end: 0x10190119
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101900D0(unsigned int a1)
{
int v2; // esi
int v3; // edx
int v4; // eax

if ( a1 >= 0x16 ) /*0x101900d7*/
return -2; /*0x101900d9*/
v2 = dword_10A15228; /*0x101900e5*/
v3 = *(_DWORD *)(dword_10A15228 + 24); /*0x101900eb*/
if ( (v3 & (1 << a1)) == 0 ) /*0x101900f2*/
return -1; /*0x10190114*/
v4 = v3 & ~(1 << a1); /*0x101900f6*/
*(_DWORD *)(dword_10A15228 + 24) = v4; /*0x101900fc*/
if ( a1 == 0 || a1 <= 4 && (v4 & 0x1E) == 0 ) /*0x10190108*/
*(_BYTE *)(v2 + 5172) = 0; /*0x1019010a*/
return 0; /*0x101900de*/
}
