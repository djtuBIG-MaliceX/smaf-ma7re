// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E5A4
// address: 0x1000e5a4
// end: 0x1000e5f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000E5A4(_DWORD *this, unsigned int a2, int a3, char a4)
{
int result; // eax
int v5; // esi
int v6; // eax

result = a2; /*0x1000e5a8*/
if ( a2 < 2 ) /*0x1000e5af*/
{
v5 = 196 * a2; /*0x1000e5cf*/
v6 = dword_100571C0[a4 & 0xF]; /*0x1000e5d4*/
*(_DWORD *)((char *)this + v5 + 16) = v6; /*0x1000e5db*/
result = (unsigned int)(v6 << 16) / *(this + 100); /*0x1000e5ea*/
*(_DWORD *)((char *)this + v5 + 128) = result; /*0x1000e5ec*/
}
return result; /*0x1000e5b1*/
}
