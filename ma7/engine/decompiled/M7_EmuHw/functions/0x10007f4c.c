// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007F4C
// address: 0x10007f4c
// end: 0x10007fa0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10007F4C(unsigned __int8 a1, int a2)
{
if ( a1 <= 1u && a2 != dword_10221580[278 * a1 + 3] ) /*0x10007f7e*/
{
dword_1022158C[278 * a1] = a2; /*0x10007f80*/
if ( dword_10221580[278 * a1] == 1 ) /*0x10007f91*/
sub_10008770(); /*0x10007f98*/
}
}
