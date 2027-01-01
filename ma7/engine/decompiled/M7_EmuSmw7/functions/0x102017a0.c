// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102017A0
// address: 0x102017a0
// end: 0x102017c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102017A0(unsigned int a1)
{
unsigned int v1; // eax

v1 = *(_DWORD *)(dword_10A70F88 + 4); /*0x102017a6*/
if ( a1 > v1 ) /*0x102017af*/
return -2; /*0x102017b1*/
if ( a1 != 0 ) /*0x102017b9*/
*(_DWORD *)(dword_10A70F88 + 60) = a1; /*0x102017c1*/
else
*(_DWORD *)(dword_10A70F88 + 60) = v1; /*0x102017bb*/
return 0; /*0x102017b6*/
}
