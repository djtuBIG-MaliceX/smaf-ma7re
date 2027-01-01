// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E704
// address: 0x1000e704
// end: 0x1000e733
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000E704(char *this, unsigned int a2, int a3)
{
unsigned int result; // eax

result = a2 >> 1; /*0x1000e708*/
if ( a2 >> 1 < 2 ) /*0x1000e70d*/
{
result *= 196; /*0x1000e726*/
*(_DWORD *)(this + result + 28) = a3; /*0x1000e72c*/
}
return result; /*0x1000e70f*/
}
