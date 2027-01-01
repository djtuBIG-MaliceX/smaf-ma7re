// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF940
// address: 0x101ff940
// end: 0x101ff976
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101FF940@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x101ff940*/
v2 = *result; /*0x101ff943*/
result[4] = 1; /*0x101ff945*/
*v1 = v2; /*0x101ff94c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x101ff953*/
v3 = dword_10A6C4B8; /*0x101ff956*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A6C4B8 + 13756) + 4); /*0x101ff962*/
*v4 = result; /*0x101ff965*/
result[1] = v4; /*0x101ff967*/
v5 = *(_DWORD *)(v3 + 13756); /*0x101ff96a*/
*(_DWORD *)(v5 + 4) = result; /*0x101ff970*/
*result = v5; /*0x101ff973*/
return result; /*0x101ff975*/
}
