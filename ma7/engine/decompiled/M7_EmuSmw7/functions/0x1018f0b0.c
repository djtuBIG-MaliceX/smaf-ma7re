// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F0B0
// address: 0x1018f0b0
// end: 0x1018f0e6
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1018F0B0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x1018f0b0*/
v2 = *result; /*0x1018f0b3*/
result[4] = 1; /*0x1018f0b5*/
*v1 = v2; /*0x1018f0bc*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1018f0c3*/
v3 = dword_10A11B98; /*0x1018f0c6*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A11B98 + 13756) + 4); /*0x1018f0d2*/
*v4 = result; /*0x1018f0d5*/
result[1] = v4; /*0x1018f0d7*/
v5 = *(_DWORD *)(v3 + 13756); /*0x1018f0da*/
*(_DWORD *)(v5 + 4) = result; /*0x1018f0e0*/
*result = v5; /*0x1018f0e3*/
return result; /*0x1018f0e5*/
}
