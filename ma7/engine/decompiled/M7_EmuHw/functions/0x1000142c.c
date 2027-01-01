// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000142C
// address: 0x1000142c
// end: 0x10001450
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1000142C(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

result = a1; /*0x1000142c*/
if ( a1 < 0x40u ) /*0x10001434*/
{
result = 32 * a1; /*0x10001444*/
byte_10220308[result] = ((int)a2 >> 2) & 0x1F; /*0x10001447*/
}
return result; /*0x10001436*/
}
