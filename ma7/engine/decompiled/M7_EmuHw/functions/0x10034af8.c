// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034AF8
// address: 0x10034af8
// end: 0x10034b3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034AF8(_DWORD *this, unsigned int a2, char a3, char a4)
{
int result; // eax
int v6; // edi

result = a2; /*0x10034afc*/
if ( a2 < 4 ) /*0x10034b03*/
{
v6 = 286 * a2; /*0x10034b1b*/
*(this + 2 * v6 + 22) = sub_10033284(a1: a3); /*0x10034b29*/
result = a4 & 1; /*0x10034b31*/
*(this + 2 * v6 + 4) = result; /*0x10034b34*/
}
return result; /*0x10034b05*/
}
