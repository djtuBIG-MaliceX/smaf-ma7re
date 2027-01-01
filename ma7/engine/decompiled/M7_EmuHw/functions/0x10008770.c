// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008770
// address: 0x10008770
// end: 0x1000879e
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10008770@<eax>(_DWORD *result@<eax>)
{
int v1; // ecx

if ( result != nullptr ) /*0x10008774*/
{
v1 = result[3]; /*0x10008776*/
result[7] = 0; /*0x10008779*/
result[6] = 1085 * v1; /*0x10008799*/
return (_DWORD *)(35 * v1); /*0x1000878a*/
}
return result; /*0x1000879c*/
}
