// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E6CC
// address: 0x1000e6cc
// end: 0x1000e703
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000E6CC(char *this, unsigned int a2, int a3, int a4)
{
unsigned int result; // eax

result = a2 >> 1; /*0x1000e6d0*/
if ( a2 >> 1 < 2 ) /*0x1000e6d5*/
{
result *= 196; /*0x1000e6ee*/
*(_DWORD *)(this + result + 20) = a3; /*0x1000e6f4*/
*(_DWORD *)(this + result + 24) = a4; /*0x1000e6fc*/
}
return result; /*0x1000e6d7*/
}
