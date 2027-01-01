// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264D10
// address: 0x10264d10
// end: 0x10264d46
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10264D10@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x10264d10*/
v2 = *result; /*0x10264d13*/
result[4] = 1; /*0x10264d15*/
*v1 = v2; /*0x10264d1c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10264d23*/
v3 = dword_10AAC670; /*0x10264d26*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10AAC670 + 13756) + 4); /*0x10264d32*/
*v4 = result; /*0x10264d35*/
result[1] = v4; /*0x10264d37*/
v5 = *(_DWORD *)(v3 + 13756); /*0x10264d3a*/
*(_DWORD *)(v5 + 4) = result; /*0x10264d40*/
*result = v5; /*0x10264d43*/
return result; /*0x10264d45*/
}
