// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0C20
// address: 0x100c0c20
// end: 0x100c0c5c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100C0C20@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x100c0c24*/
{
v1 = (_DWORD *)result[1]; /*0x100c0c26*/
v2 = *result; /*0x100c0c29*/
result[4] = 0; /*0x100c0c2b*/
*v1 = v2; /*0x100c0c32*/
*(_DWORD *)(*result + 4) = result[1]; /*0x100c0c39*/
v3 = dword_109916C8; /*0x100c0c3c*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109916C8 + 13752) + 4); /*0x100c0c48*/
*v4 = result; /*0x100c0c4b*/
result[1] = v4; /*0x100c0c4d*/
v5 = *(_DWORD *)(v3 + 13752); /*0x100c0c50*/
*(_DWORD *)(v5 + 4) = result; /*0x100c0c56*/
*result = v5; /*0x100c0c59*/
}
return result; /*0x100c0c5b*/
}
