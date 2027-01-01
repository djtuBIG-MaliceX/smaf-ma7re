// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127F10
// address: 0x10127f10
// end: 0x10127f46
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10127F10@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x10127f10*/
v2 = *result; /*0x10127f13*/
result[4] = 1; /*0x10127f15*/
*v1 = v2; /*0x10127f1c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10127f23*/
v3 = dword_109D1930; /*0x10127f26*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109D1930 + 13756) + 4); /*0x10127f32*/
*v4 = result; /*0x10127f35*/
result[1] = v4; /*0x10127f37*/
v5 = *(_DWORD *)(v3 + 13756); /*0x10127f3a*/
*(_DWORD *)(v5 + 4) = result; /*0x10127f40*/
*result = v5; /*0x10127f43*/
return result; /*0x10127f45*/
}
