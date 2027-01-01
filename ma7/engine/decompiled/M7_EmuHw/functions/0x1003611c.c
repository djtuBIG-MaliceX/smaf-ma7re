// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003611C
// address: 0x1003611c
// end: 0x10036159
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1003611C(_DWORD *this, unsigned int a2, char a3)
{
int result; // eax

result = a2; /*0x10036120*/
if ( a2 < 4 ) /*0x10036127*/
{
result = sub_10033284(a1: a3); /*0x10036148*/
*(this + 572 * a2 + 568) = result; /*0x1003614d*/
}
return result; /*0x10036129*/
}
