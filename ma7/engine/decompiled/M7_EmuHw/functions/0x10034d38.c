// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034D38
// address: 0x10034d38
// end: 0x10034d61
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034D38(_DWORD *this, unsigned int a2, int a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034d3f*/
{
*(this + 572 * a2 + 33) = a3; /*0x10034d57*/
return 286 * a2; /*0x10034d55*/
}
return result; /*0x10034d41*/
}
