// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032E10
// address: 0x10032e10
// end: 0x10032e5f
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10032E10(_DWORD *this, int a2)
{
_DWORD *result; // eax
int v3; // edx

result = this; /*0x10032e10*/
*(this + 14) = a2 - 32; /*0x10032e19*/
v3 = *(this + 27) + a2 - 32; /*0x10032e1f*/
if ( v3 > 31 ) /*0x10032e2b*/
v3 = 31; /*0x10032e2d*/
if ( v3 <= 0 ) /*0x10032e33*/
v3 = 0; /*0x10032e35*/
*(this + 21) = 2 * ((16 * ((unsigned __int8)dword_100F4920[v3] + 256)) >> (BYTE1(dword_100F4920[v3]) & 0x1F ^ 0x1F)); /*0x10032e59*/
return result; /*0x10032e5c*/
}
