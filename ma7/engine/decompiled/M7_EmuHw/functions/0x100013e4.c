// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100013E4
// address: 0x100013e4
// end: 0x10001408
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_100013E4(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

result = a1; /*0x100013e4*/
if ( a1 < 0x40u ) /*0x100013ec*/
{
result = 32 * a1; /*0x100013fc*/
byte_10220306[result] = ((int)a2 >> 2) & 0x1F; /*0x100013ff*/
}
return result; /*0x100013ee*/
}
