// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037FD4
// address: 0x10037fd4
// end: 0x1003801e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10037FD4(char *this, unsigned int a2, int a3, int a4)
{
int result; // eax

result = a2; /*0x10037fd8*/
if ( a2 < 0x20 ) /*0x10037fdf*/
{
result = 33088 * a2; /*0x10037fe6*/
*(_DWORD *)(this + result + 32892) = a3; /*0x10037ff4*/
*(_DWORD *)(this + result + 32896) = a4; /*0x10038001*/
*(_DWORD *)(this + result + 8) |= 8u; /*0x10038008*/
*(_DWORD *)(this + result + 32900) = (a4 + 1024) << (a3 + 1); /*0x10038012*/
}
return result; /*0x10037fe1*/
}
