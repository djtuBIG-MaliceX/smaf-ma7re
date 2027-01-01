// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058DD0
// address: 0x10058dd0
// end: 0x10058e06
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10058DD0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x10058dd0*/
v2 = *result; /*0x10058dd3*/
result[4] = 1; /*0x10058dd5*/
*v1 = v2; /*0x10058ddc*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10058de3*/
v3 = dword_107EBB78; /*0x10058de6*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_107EBB78 + 13760) + 4); /*0x10058df2*/
*v4 = result; /*0x10058df5*/
result[1] = v4; /*0x10058df7*/
v5 = *(_DWORD *)(v3 + 13760); /*0x10058dfa*/
*(_DWORD *)(v5 + 4) = result; /*0x10058e00*/
*result = v5; /*0x10058e03*/
return result; /*0x10058e05*/
}
