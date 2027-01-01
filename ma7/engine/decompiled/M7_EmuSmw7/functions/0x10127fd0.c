// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127FD0
// address: 0x10127fd0
// end: 0x1012800c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10127FD0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x10127fd4*/
{
v1 = (_DWORD *)result[1]; /*0x10127fd6*/
v2 = *result; /*0x10127fd9*/
result[4] = 0; /*0x10127fdb*/
*v1 = v2; /*0x10127fe2*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10127fe9*/
v3 = dword_109D1930; /*0x10127fec*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109D1930 + 13752) + 4); /*0x10127ff8*/
*v4 = result; /*0x10127ffb*/
result[1] = v4; /*0x10127ffd*/
v5 = *(_DWORD *)(v3 + 13752); /*0x10128000*/
*(_DWORD *)(v5 + 4) = result; /*0x10128006*/
*result = v5; /*0x10128009*/
}
return result; /*0x1012800b*/
}
