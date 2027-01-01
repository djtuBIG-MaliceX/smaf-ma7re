// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127F50
// address: 0x10127f50
// end: 0x10127f86
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10127F50@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x10127f50*/
v2 = *result; /*0x10127f53*/
result[4] = 1; /*0x10127f55*/
*v1 = v2; /*0x10127f5c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10127f63*/
v3 = dword_109D1930; /*0x10127f66*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109D1930 + 13760) + 4); /*0x10127f72*/
*v4 = result; /*0x10127f75*/
result[1] = v4; /*0x10127f77*/
v5 = *(_DWORD *)(v3 + 13760); /*0x10127f7a*/
*(_DWORD *)(v5 + 4) = result; /*0x10127f80*/
*result = v5; /*0x10127f83*/
return result; /*0x10127f85*/
}
