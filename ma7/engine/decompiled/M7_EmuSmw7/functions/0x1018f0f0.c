// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F0F0
// address: 0x1018f0f0
// end: 0x1018f126
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1018F0F0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x1018f0f0*/
v2 = *result; /*0x1018f0f3*/
result[4] = 1; /*0x1018f0f5*/
*v1 = v2; /*0x1018f0fc*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1018f103*/
v3 = dword_10A11B98; /*0x1018f106*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A11B98 + 13760) + 4); /*0x1018f112*/
*v4 = result; /*0x1018f115*/
result[1] = v4; /*0x1018f117*/
v5 = *(_DWORD *)(v3 + 13760); /*0x1018f11a*/
*(_DWORD *)(v5 + 4) = result; /*0x1018f120*/
*result = v5; /*0x1018f123*/
return result; /*0x1018f125*/
}
