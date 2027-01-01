// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058E50
// address: 0x10058e50
// end: 0x10058e8c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10058E50@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x10058e54*/
{
v1 = (_DWORD *)result[1]; /*0x10058e56*/
v2 = *result; /*0x10058e59*/
result[4] = 0; /*0x10058e5b*/
*v1 = v2; /*0x10058e62*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10058e69*/
v3 = dword_107EBB78; /*0x10058e6c*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_107EBB78 + 13752) + 4); /*0x10058e78*/
*v4 = result; /*0x10058e7b*/
result[1] = v4; /*0x10058e7d*/
v5 = *(_DWORD *)(v3 + 13752); /*0x10058e80*/
*(_DWORD *)(v5 + 4) = result; /*0x10058e86*/
*result = v5; /*0x10058e89*/
}
return result; /*0x10058e8b*/
}
