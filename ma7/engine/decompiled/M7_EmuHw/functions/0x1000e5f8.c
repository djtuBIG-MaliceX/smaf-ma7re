// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E5F8
// address: 0x1000e5f8
// end: 0x1000e63f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000E5F8(char *this, unsigned int a2, int a3, int a4, int a5)
{
int result; // eax

result = a2; /*0x1000e5f8*/
if ( a2 < 2 ) /*0x1000e5ff*/
{
result = 196 * a2; /*0x1000e619*/
*(_DWORD *)(this + result + 176) = a3; /*0x1000e61f*/
*(_DWORD *)(this + result + 180) = a4; /*0x1000e62a*/
*(_DWORD *)(this + result + 184) = a5; /*0x1000e635*/
}
return result; /*0x1000e601*/
}
