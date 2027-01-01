// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127F90
// address: 0x10127f90
// end: 0x10127fcc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10127F90@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x10127f94*/
{
v1 = (_DWORD *)result[1]; /*0x10127f96*/
v2 = *result; /*0x10127f99*/
result[4] = 0; /*0x10127f9b*/
*v1 = v2; /*0x10127fa2*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10127fa9*/
v3 = dword_109D1930; /*0x10127fac*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109D1930 + 13748) + 4); /*0x10127fb8*/
*v4 = result; /*0x10127fbb*/
result[1] = v4; /*0x10127fbd*/
v5 = *(_DWORD *)(v3 + 13748); /*0x10127fc0*/
*(_DWORD *)(v5 + 4) = result; /*0x10127fc6*/
*result = v5; /*0x10127fc9*/
}
return result; /*0x10127fcb*/
}
