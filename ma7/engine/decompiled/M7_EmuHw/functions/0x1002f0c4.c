// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F0C4
// address: 0x1002f0c4
// end: 0x1002f0ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002F0C4(_DWORD *this, unsigned int a2, int a3, int a4)
{
int result; // eax

result = a2; /*0x1002f0c4*/
if ( a2 < 0x20 ) /*0x1002f0cb*/
{
result = 70 * a2; /*0x1002f0dc*/
*(this + 2 * result + 1538) |= 8u; /*0x1002f0e2*/
*(this + 2 * result + 1647) = a3; /*0x1002f0ea*/
*(this + 2 * result + 1648) = a4; /*0x1002f0f5*/
}
return result; /*0x1002f0cd*/
}
