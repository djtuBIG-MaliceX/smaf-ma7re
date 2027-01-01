// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100360DC
// address: 0x100360dc
// end: 0x10036119
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100360DC(_DWORD *this, unsigned int a2, char a3)
{
int result; // eax

result = a2; /*0x100360e0*/
if ( a2 < 4 ) /*0x100360e7*/
{
result = sub_10033284(a1: a3); /*0x10036108*/
*(this + 572 * a2 + 567) = result; /*0x1003610d*/
}
return result; /*0x100360e9*/
}
