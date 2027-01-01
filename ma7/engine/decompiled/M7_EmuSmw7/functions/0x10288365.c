// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setdefaultprecision
// address: 0x10288365
// end: 0x10288377
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int _setdefaultprecision()
{
return _controlfp(NewValue: 0x10000u, Mask: 0x30000u); /*0x10288376*/
}
