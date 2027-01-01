// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001408
// address: 0x10001408
// end: 0x1000142c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10001408(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

result = a1; /*0x10001408*/
if ( a1 < 0x40u ) /*0x10001410*/
{
result = 32 * a1; /*0x10001420*/
byte_10220307[result] = ((int)a2 >> 2) & 0x1F; /*0x10001423*/
}
return result; /*0x10001412*/
}
