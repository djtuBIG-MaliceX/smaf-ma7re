// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003615C
// address: 0x1003615c
// end: 0x10036199
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1003615C(_DWORD *this, unsigned int a2, char a3)
{
int result; // eax

result = a2; /*0x10036160*/
if ( a2 < 4 ) /*0x10036167*/
{
result = sub_10033284(a1: a3); /*0x10036188*/
*(this + 572 * a2 + 566) = result; /*0x1003618d*/
}
return result; /*0x10036169*/
}
