// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058E10
// address: 0x10058e10
// end: 0x10058e4c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10058E10@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x10058e14*/
{
v1 = (_DWORD *)result[1]; /*0x10058e16*/
v2 = *result; /*0x10058e19*/
result[4] = 0; /*0x10058e1b*/
*v1 = v2; /*0x10058e22*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10058e29*/
v3 = dword_107EBB78; /*0x10058e2c*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_107EBB78 + 13748) + 4); /*0x10058e38*/
*v4 = result; /*0x10058e3b*/
result[1] = v4; /*0x10058e3d*/
v5 = *(_DWORD *)(v3 + 13748); /*0x10058e40*/
*(_DWORD *)(v5 + 4) = result; /*0x10058e46*/
*result = v5; /*0x10058e49*/
}
return result; /*0x10058e4b*/
}
