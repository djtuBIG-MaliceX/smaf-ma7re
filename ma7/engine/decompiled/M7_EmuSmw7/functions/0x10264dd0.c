// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264DD0
// address: 0x10264dd0
// end: 0x10264e0c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10264DD0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x10264dd4*/
{
v1 = (_DWORD *)result[1]; /*0x10264dd6*/
v2 = *result; /*0x10264dd9*/
result[4] = 0; /*0x10264ddb*/
*v1 = v2; /*0x10264de2*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10264de9*/
v3 = dword_10AAC670; /*0x10264dec*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10AAC670 + 13752) + 4); /*0x10264df8*/
*v4 = result; /*0x10264dfb*/
result[1] = v4; /*0x10264dfd*/
v5 = *(_DWORD *)(v3 + 13752); /*0x10264e00*/
*(_DWORD *)(v5 + 4) = result; /*0x10264e06*/
*result = v5; /*0x10264e09*/
}
return result; /*0x10264e0b*/
}
