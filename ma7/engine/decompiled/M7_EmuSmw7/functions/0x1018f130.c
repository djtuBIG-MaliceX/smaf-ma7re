// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F130
// address: 0x1018f130
// end: 0x1018f16c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1018F130@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x1018f134*/
{
v1 = (_DWORD *)result[1]; /*0x1018f136*/
v2 = *result; /*0x1018f139*/
result[4] = 0; /*0x1018f13b*/
*v1 = v2; /*0x1018f142*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1018f149*/
v3 = dword_10A11B98; /*0x1018f14c*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A11B98 + 13748) + 4); /*0x1018f158*/
*v4 = result; /*0x1018f15b*/
result[1] = v4; /*0x1018f15d*/
v5 = *(_DWORD *)(v3 + 13748); /*0x1018f160*/
*(_DWORD *)(v5 + 4) = result; /*0x1018f166*/
*result = v5; /*0x1018f169*/
}
return result; /*0x1018f16b*/
}
