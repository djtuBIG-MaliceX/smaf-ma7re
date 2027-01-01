// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001610
// address: 0x10001610
// end: 0x1000163f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10001610(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

if ( a1 < 0x10u ) /*0x10001618*/
{
result = (a2 << 31) | ((int)a2 >> 2) & 0x1F; /*0x10001630*/
dword_10220B08[5 * a1] = result; /*0x10001635*/
}
return result; /*0x1000161a*/
}
