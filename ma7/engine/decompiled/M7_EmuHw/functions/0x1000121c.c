// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000121C
// address: 0x1000121c
// end: 0x1000124a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1000121C(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

if ( a1 < 0x40u ) /*0x10001224*/
{
result = (a2 << 31) | ((int)a2 >> 2) & 0x1F; /*0x1000123c*/
dword_10220310[8 * a1] = result; /*0x10001241*/
}
return result; /*0x10001226*/
}
