// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __control87
// address: 0x10289dde
// end: 0x10289e10
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl _control87(unsigned int NewValue, unsigned int Mask)
{
unsigned int v2; // ebx
__int16 v4; // [esp+4h] [ebp-4h]

v2 = Mask & NewValue | ~Mask & _abstract_cw(a1: v4); /*0x10289dfe*/
_hw_cw(a1: v2); /*0x10289e00*/
return v2; /*0x10289e0d*/
}
