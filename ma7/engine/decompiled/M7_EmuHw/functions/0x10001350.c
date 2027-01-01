// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001350
// address: 0x10001350
// end: 0x10001376
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10001350(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax

result = a1; /*0x10001350*/
if ( a1 < 0x40u ) /*0x1000135d*/
{
result = 32 * a1; /*0x1000136a*/
*(int *)((char *)&dword_10220314 + result) = ((int)a2 >> 1) & 0x3F ^ 0x20; /*0x1000136d*/
}
return result; /*0x1000135f*/
}
