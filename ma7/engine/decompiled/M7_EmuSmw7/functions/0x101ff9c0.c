// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF9C0
// address: 0x101ff9c0
// end: 0x101ff9fc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101FF9C0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x101ff9c4*/
{
v1 = (_DWORD *)result[1]; /*0x101ff9c6*/
v2 = *result; /*0x101ff9c9*/
result[4] = 0; /*0x101ff9cb*/
*v1 = v2; /*0x101ff9d2*/
*(_DWORD *)(*result + 4) = result[1]; /*0x101ff9d9*/
v3 = dword_10A6C4B8; /*0x101ff9dc*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A6C4B8 + 13748) + 4); /*0x101ff9e8*/
*v4 = result; /*0x101ff9eb*/
result[1] = v4; /*0x101ff9ed*/
v5 = *(_DWORD *)(v3 + 13748); /*0x101ff9f0*/
*(_DWORD *)(v5 + 4) = result; /*0x101ff9f6*/
*result = v5; /*0x101ff9f9*/
}
return result; /*0x101ff9fb*/
}
