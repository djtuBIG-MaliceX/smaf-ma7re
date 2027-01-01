// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264D90
// address: 0x10264d90
// end: 0x10264dcc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10264D90@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x10264d94*/
{
v1 = (_DWORD *)result[1]; /*0x10264d96*/
v2 = *result; /*0x10264d99*/
result[4] = 0; /*0x10264d9b*/
*v1 = v2; /*0x10264da2*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10264da9*/
v3 = dword_10AAC670; /*0x10264dac*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10AAC670 + 13748) + 4); /*0x10264db8*/
*v4 = result; /*0x10264dbb*/
result[1] = v4; /*0x10264dbd*/
v5 = *(_DWORD *)(v3 + 13748); /*0x10264dc0*/
*(_DWORD *)(v5 + 4) = result; /*0x10264dc6*/
*result = v5; /*0x10264dc9*/
}
return result; /*0x10264dcb*/
}
