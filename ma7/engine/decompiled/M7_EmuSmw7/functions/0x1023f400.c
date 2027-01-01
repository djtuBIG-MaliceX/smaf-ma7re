// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F400
// address: 0x1023f400
// end: 0x1023f42d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023F400(int a1)
{
int result; // eax

result = sub_10005DA0(a1); /*0x1023f406*/
if ( result == -101 ) /*0x1023f411*/
{
result = 0; /*0x1023f413*/
if ( a1 != 0 ) /*0x1023f417*/
{
*(_DWORD *)a1 = 0; /*0x1023f419*/
*(_DWORD *)(a1 + 4) = 0; /*0x1023f41b*/
*(_DWORD *)(a1 + 8) = 0; /*0x1023f41e*/
*(_DWORD *)(a1 + 12) = 0; /*0x1023f421*/
*(_WORD *)(a1 + 16) = 0; /*0x1023f424*/
*(_DWORD *)(a1 + 20) = 0; /*0x1023f428*/
}
}
return result; /*0x1023f42b*/
}
