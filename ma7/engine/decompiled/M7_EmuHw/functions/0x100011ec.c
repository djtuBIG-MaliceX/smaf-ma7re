// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100011EC
// address: 0x100011ec
// end: 0x1000121a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_100011EC(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

if ( a1 < 0x40u ) /*0x100011f4*/
{
result = (a2 << 31) | ((int)a2 >> 2) & 0x1F; /*0x1000120c*/
dword_1022030C[8 * a1] = result; /*0x10001211*/
}
return result; /*0x100011f6*/
}
