// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034B40
// address: 0x10034b40
// end: 0x10034b8a
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10034B40(_DWORD *this, unsigned int a2, int a3, int a4)
{
_DWORD *result; // eax
int v5; // edx

result = this; /*0x10034b41*/
if ( a2 < 4 ) /*0x10034b4e*/
{
v5 = 286 * a2; /*0x10034b65*/
*(this + 2 * v5 + 2) |= 8u; /*0x10034b67*/
*(this + 2 * v5 + 20) = a3; /*0x10034b6c*/
*(this + 2 * v5 + 21) = a4; /*0x10034b70*/
*(this + 2 * v5 + 37) = (a4 + 1024) << (a3 + 1); /*0x10034b7f*/
}
return result; /*0x10034b50*/
}
