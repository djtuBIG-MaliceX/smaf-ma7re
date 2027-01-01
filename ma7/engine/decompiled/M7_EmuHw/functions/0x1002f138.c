// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F138
// address: 0x1002f138
// end: 0x1002f1d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002F138(_BYTE *this, unsigned int a2, int a3, char a4, char a5)
{
int result; // eax
int v6; // edx

result = a2; /*0x1002f139*/
if ( a2 < 0x20 ) /*0x1002f140*/
{
result = 70 * a2; /*0x1002f156*/
v6 = (unsigned __int8)*(this + 560 * a2 + 6669); /*0x1002f158*/
*(this + 560 * a2 + 6668) = a5; /*0x1002f160*/
if ( v6 == 0 && a4 != 0 ) /*0x1002f172*/
{
*((_DWORD *)this + 140 * a2 + 1538) |= 4u; /*0x1002f179*/
*(this + 560 * a2 + 6669) = a4; /*0x1002f181*/
}
if ( a3 == 1 ) /*0x1002f18f*/
{
if ( *(this + 560 * a2 + 6584) == 0 ) /*0x1002f19b*/
{
*(this + 560 * a2 + 6584) = 1; /*0x1002f19d*/
*((_DWORD *)this + 140 * a2 + 1538) |= 2u; /*0x1002f1a5*/
}
}
else if ( *(this + 560 * a2 + 6584) == 1 ) /*0x1002f1bc*/
{
*(this + 560 * a2 + 6584) = 0; /*0x1002f1be*/
*((_DWORD *)this + 140 * a2 + 1538) |= 4u; /*0x1002f1c6*/
}
}
return result; /*0x1002f1ad*/
}
