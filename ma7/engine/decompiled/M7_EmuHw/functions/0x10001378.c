// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001378
// address: 0x10001378
// end: 0x10001399
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10001378(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

result = a1; /*0x10001378*/
if ( a1 < 0x40u ) /*0x10001385*/
{
result = 32 * a1; /*0x1000138d*/
*(int *)((char *)&dword_10220318 + result) = a2 ^ 0x40; /*0x10001390*/
}
return result; /*0x10001387*/
}
