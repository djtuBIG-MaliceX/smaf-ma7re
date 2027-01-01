// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190120
// address: 0x10190120
// end: 0x10190174
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190120(int a1)
{
int v2; // ecx
int v3; // eax

if ( a1 == 0 ) /*0x10190126*/
return -2; /*0x10190128*/
v2 = dword_10A15228; /*0x1019012e*/
v3 = 0; /*0x10190134*/
while ( *(_BYTE *)(dword_10A15228 + v3 + 5152) != 0 ) /*0x10190149*/
{
if ( (unsigned int)++v3 >= 5 ) /*0x1019014f*/
return -3; /*0x10190157*/
}
*(_DWORD *)a1 = (v3 << 10) + dword_10A15228 + 32; /*0x10190162*/
*(_BYTE *)(a1 + 8) = v3; /*0x10190164*/
*(_BYTE *)(v2 + v3 + 5152) = 1; /*0x10190168*/
return 0; /*0x1019012d*/
}
