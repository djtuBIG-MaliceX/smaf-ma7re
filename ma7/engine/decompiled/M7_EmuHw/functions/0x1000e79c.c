// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E79C
// address: 0x1000e79c
// end: 0x1000e801
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000E79C(char *this, unsigned int a2, int a3)
{
unsigned int result; // eax
int v5; // edi

result = a2; /*0x1000e7a0*/
if ( a2 >> 1 < 2 ) /*0x1000e7af*/
{
v5 = 196 * (a2 >> 1); /*0x1000e7c5*/
*(_DWORD *)(this + v5 + 44) = a3; /*0x1000e7c9*/
result = sub_10033284(a1: a3); /*0x1000e7d7*/
if ( (a2 & 1) != 0 ) /*0x1000e7cd*/
*(_DWORD *)(this + v5 + 160) = result; /*0x1000e7f5*/
else
*(_DWORD *)(this + v5 + 148) = result; /*0x1000e7dc*/
}
return result; /*0x1000e7e3*/
}
