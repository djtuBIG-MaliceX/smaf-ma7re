// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F170
// address: 0x1018f170
// end: 0x1018f1ac
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1018F170@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x1018f174*/
{
v1 = (_DWORD *)result[1]; /*0x1018f176*/
v2 = *result; /*0x1018f179*/
result[4] = 0; /*0x1018f17b*/
*v1 = v2; /*0x1018f182*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1018f189*/
v3 = dword_10A11B98; /*0x1018f18c*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A11B98 + 13752) + 4); /*0x1018f198*/
*v4 = result; /*0x1018f19b*/
result[1] = v4; /*0x1018f19d*/
v5 = *(_DWORD *)(v3 + 13752); /*0x1018f1a0*/
*(_DWORD *)(v5 + 4) = result; /*0x1018f1a6*/
*result = v5; /*0x1018f1a9*/
}
return result; /*0x1018f1ab*/
}
