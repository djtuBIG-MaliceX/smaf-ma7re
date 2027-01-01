// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102572E0
// address: 0x102572e0
// end: 0x102572f9
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_102572E0@<eax>(_DWORD *result@<eax>, int a2@<edx>)
{
if ( result != nullptr ) /*0x102572e4*/
{
*result = 27; /*0x102572e6*/
result[1] = 0; /*0x102572ec*/
result[2] = a2; /*0x102572ef*/
result[3] = 0; /*0x102572f2*/
result[4] = 0; /*0x102572f5*/
}
return result; /*0x102572f8*/
}
