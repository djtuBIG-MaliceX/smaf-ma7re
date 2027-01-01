// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF980
// address: 0x101ff980
// end: 0x101ff9b6
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101FF980@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x101ff980*/
v2 = *result; /*0x101ff983*/
result[4] = 1; /*0x101ff985*/
*v1 = v2; /*0x101ff98c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x101ff993*/
v3 = dword_10A6C4B8; /*0x101ff996*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A6C4B8 + 13760) + 4); /*0x101ff9a2*/
*v4 = result; /*0x101ff9a5*/
result[1] = v4; /*0x101ff9a7*/
v5 = *(_DWORD *)(v3 + 13760); /*0x101ff9aa*/
*(_DWORD *)(v5 + 4) = result; /*0x101ff9b0*/
*result = v5; /*0x101ff9b3*/
return result; /*0x101ff9b5*/
}
