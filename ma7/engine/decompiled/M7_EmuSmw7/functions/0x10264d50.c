// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264D50
// address: 0x10264d50
// end: 0x10264d86
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10264D50@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x10264d50*/
v2 = *result; /*0x10264d53*/
result[4] = 1; /*0x10264d55*/
*v1 = v2; /*0x10264d5c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10264d63*/
v3 = dword_10AAC670; /*0x10264d66*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10AAC670 + 13760) + 4); /*0x10264d72*/
*v4 = result; /*0x10264d75*/
result[1] = v4; /*0x10264d77*/
v5 = *(_DWORD *)(v3 + 13760); /*0x10264d7a*/
*(_DWORD *)(v5 + 4) = result; /*0x10264d80*/
*result = v5; /*0x10264d83*/
return result; /*0x10264d85*/
}
