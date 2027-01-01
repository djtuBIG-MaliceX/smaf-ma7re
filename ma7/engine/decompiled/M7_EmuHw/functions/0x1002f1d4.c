// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F1D4
// address: 0x1002f1d4
// end: 0x1002f202
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002F1D4(_DWORD *this, unsigned int a2, __int16 a3)
{
int result; // eax

result = a2; /*0x1002f1d4*/
if ( a2 < 0x20 ) /*0x1002f1db*/
{
*(this + 140 * a2 + 1669) = a3 & 0x1FFF; /*0x1002f1f8*/
return 70 * a2; /*0x1002f1ec*/
}
return result; /*0x1002f1dd*/
}
