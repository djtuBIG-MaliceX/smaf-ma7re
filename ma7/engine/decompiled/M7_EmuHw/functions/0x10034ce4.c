// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034CE4
// address: 0x10034ce4
// end: 0x10034d0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034CE4(_DWORD *this, unsigned int a2, int a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034ceb*/
{
*(this + 572 * a2 + 31) = a3; /*0x10034d03*/
return 286 * a2; /*0x10034d01*/
}
return result; /*0x10034ced*/
}
