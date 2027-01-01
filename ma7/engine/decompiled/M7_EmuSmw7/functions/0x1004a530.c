// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A530
// address: 0x1004a530
// end: 0x1004a549
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1004A530@<eax>(_DWORD *result@<eax>, int a2@<edx>)
{
if ( result != nullptr ) /*0x1004a534*/
{
*result = 27; /*0x1004a536*/
result[1] = a2; /*0x1004a53c*/
result[2] = 0; /*0x1004a53f*/
result[3] = 0; /*0x1004a542*/
result[4] = 0; /*0x1004a545*/
}
return result; /*0x1004a548*/
}
