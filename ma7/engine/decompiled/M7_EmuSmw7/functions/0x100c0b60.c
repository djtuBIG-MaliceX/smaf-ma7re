// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0B60
// address: 0x100c0b60
// end: 0x100c0b96
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100C0B60@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x100c0b60*/
v2 = *result; /*0x100c0b63*/
result[4] = 1; /*0x100c0b65*/
*v1 = v2; /*0x100c0b6c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x100c0b73*/
v3 = dword_109916C8; /*0x100c0b76*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109916C8 + 13756) + 4); /*0x100c0b82*/
*v4 = result; /*0x100c0b85*/
result[1] = v4; /*0x100c0b87*/
v5 = *(_DWORD *)(v3 + 13756); /*0x100c0b8a*/
*(_DWORD *)(v5 + 4) = result; /*0x100c0b90*/
*result = v5; /*0x100c0b93*/
return result; /*0x100c0b95*/
}
