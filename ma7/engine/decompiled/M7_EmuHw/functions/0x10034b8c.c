// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034B8C
// address: 0x10034b8c
// end: 0x10034bb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034B8C(_DWORD *this, unsigned int a2, int a3)
{
int result; // eax

if ( a2 < 4 ) /*0x10034b93*/
{
*(this + 572 * a2 + 23) = a3; /*0x10034bab*/
return 286 * a2; /*0x10034ba9*/
}
return result; /*0x10034b95*/
}
