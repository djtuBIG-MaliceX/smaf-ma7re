// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E804
// address: 0x1000e804
// end: 0x1000e869
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000E804(char *this, unsigned int a2, int a3)
{
unsigned int result; // eax
int v5; // edi

result = a2; /*0x1000e808*/
if ( a2 >> 1 < 2 ) /*0x1000e817*/
{
v5 = 196 * (a2 >> 1); /*0x1000e82d*/
*(_DWORD *)(this + v5 + 36) = a3; /*0x1000e831*/
result = sub_10033284(a1: a3); /*0x1000e83f*/
if ( (a2 & 1) != 0 ) /*0x1000e835*/
*(_DWORD *)(this + v5 + 152) = result; /*0x1000e85d*/
else
*(_DWORD *)(this + v5 + 140) = result; /*0x1000e844*/
}
return result; /*0x1000e84b*/
}
