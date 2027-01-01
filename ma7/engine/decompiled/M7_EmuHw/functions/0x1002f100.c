// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F100
// address: 0x1002f100
// end: 0x1002f136
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002F100(_BYTE *this, unsigned int a2, char a3, char a4)
{
int result; // eax

result = a2; /*0x1002f100*/
if ( a2 < 0x20 ) /*0x1002f107*/
{
result = 70 * a2; /*0x1002f118*/
*(this + 8 * result + 6670) = a3 & 0x3F; /*0x1002f121*/
*(this + 8 * result + 6671) = a4; /*0x1002f12c*/
}
return result; /*0x1002f109*/
}
