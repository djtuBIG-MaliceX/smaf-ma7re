// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F06C
// address: 0x1002f06c
// end: 0x1002f0c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002F06C(_BYTE *this, unsigned int a2, char a3, char a4)
{
int result; // eax
int v6; // esi

result = a2; /*0x1002f070*/
if ( a2 < 0x20 ) /*0x1002f077*/
{
v6 = 70 * a2; /*0x1002f08e*/
*(this + 560 * a2 + 6660) = a3 & 0x1F; /*0x1002f09a*/
*((_DWORD *)this + 2 * v6 + 1666) = sub_10033284(a1: a3 & 0x1F); /*0x1002f0a7*/
result = a4 & 1; /*0x1002f0b2*/
*((_DWORD *)this + 2 * v6 + 1653) = result; /*0x1002f0b5*/
}
return result; /*0x1002f079*/
}
