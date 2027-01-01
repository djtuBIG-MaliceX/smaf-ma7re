// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __controlfp
// address: 0x10289e10
// end: 0x10289e26
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl _controlfp(unsigned int NewValue, unsigned int Mask)
{
return _control87(NewValue, Mask: Mask & 0xFFF7FFFF); /*0x10289e25*/
}
