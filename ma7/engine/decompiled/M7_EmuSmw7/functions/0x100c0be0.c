// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0BE0
// address: 0x100c0be0
// end: 0x100c0c1c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100C0BE0@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x100c0be4*/
{
v1 = (_DWORD *)result[1]; /*0x100c0be6*/
v2 = *result; /*0x100c0be9*/
result[4] = 0; /*0x100c0beb*/
*v1 = v2; /*0x100c0bf2*/
*(_DWORD *)(*result + 4) = result[1]; /*0x100c0bf9*/
v3 = dword_109916C8; /*0x100c0bfc*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_109916C8 + 13748) + 4); /*0x100c0c08*/
*v4 = result; /*0x100c0c0b*/
result[1] = v4; /*0x100c0c0d*/
v5 = *(_DWORD *)(v3 + 13748); /*0x100c0c10*/
*(_DWORD *)(v5 + 4) = result; /*0x100c0c16*/
*result = v5; /*0x100c0c19*/
}
return result; /*0x100c0c1b*/
}
