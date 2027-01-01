// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100380A8
// address: 0x100380a8
// end: 0x100380cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100380A8(_DWORD *this, unsigned int a2, __int16 a3)
{
int result; // eax

result = a2; /*0x100380a8*/
if ( a2 < 0x20 ) /*0x100380af*/
{
result = a3 & 0x1FFF; /*0x100380be*/
*(this + 8272 * a2 + 8265) = result; /*0x100380c3*/
}
return result; /*0x100380b1*/
}
