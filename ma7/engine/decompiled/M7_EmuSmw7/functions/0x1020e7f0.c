// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020E7F0
// address: 0x1020e7f0
// end: 0x1020e82b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020E7F0(int a1, int a2, unsigned int a3)
{
unsigned int i; // edi
int v4; // esi

for ( i = 0; i < a3; ++i ) /*0x1020e7f9*/
{
v4 = *(_DWORD *)(a2 + 4 * i); /*0x1020e801*/
if ( *(_WORD *)(v4 + 118) != 4 ) /*0x1020e809*/
{
sub_1020E710(a1: v4, a2: 4); /*0x1020e80e*/
sub_1019DB10(a1: (_DWORD *)v4); /*0x1020e814*/
}
}
return 0; /*0x1020e829*/
}
