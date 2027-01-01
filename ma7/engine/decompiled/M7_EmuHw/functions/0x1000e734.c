// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E734
// address: 0x1000e734
// end: 0x1000e799
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000E734(char *this, unsigned int a2, int a3)
{
unsigned int result; // eax
int v5; // edi

result = a2; /*0x1000e738*/
if ( a2 >> 1 < 2 ) /*0x1000e747*/
{
v5 = 196 * (a2 >> 1); /*0x1000e75d*/
*(_DWORD *)(this + v5 + 40) = a3; /*0x1000e761*/
result = sub_10033284(a1: a3); /*0x1000e76f*/
if ( (a2 & 1) != 0 ) /*0x1000e765*/
*(_DWORD *)(this + v5 + 156) = result; /*0x1000e78d*/
else
*(_DWORD *)(this + v5 + 144) = result; /*0x1000e774*/
}
return result; /*0x1000e77b*/
}
