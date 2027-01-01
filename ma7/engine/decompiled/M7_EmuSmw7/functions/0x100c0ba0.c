// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0BA0
// address: 0x100c0ba0
// end: 0x100c0bd6
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100C0BA0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x100c0ba0*/
v2 = *result; /*0x100c0ba3*/
result[4] = 1; /*0x100c0ba5*/
*v1 = v2; /*0x100c0bac*/
*(_DWORD *)(*result + 4) = result[1]; /*0x100c0bb3*/
v3 = dword_109916C8; /*0x100c0bb6*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109916C8 + 13760) + 4); /*0x100c0bc2*/
*v4 = result; /*0x100c0bc5*/
result[1] = v4; /*0x100c0bc7*/
v5 = *(_DWORD *)(v3 + 13760); /*0x100c0bca*/
*(_DWORD *)(v5 + 4) = result; /*0x100c0bd0*/
*result = v5; /*0x100c0bd3*/
return result; /*0x100c0bd5*/
}
