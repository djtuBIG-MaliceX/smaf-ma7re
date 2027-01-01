// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FFA00
// address: 0x101ffa00
// end: 0x101ffa3c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101FFA00@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

if ( result[4] == 1 ) /*0x101ffa04*/
{
v1 = (_DWORD *)result[1]; /*0x101ffa06*/
v2 = *result; /*0x101ffa09*/
result[4] = 0; /*0x101ffa0b*/
*v1 = v2; /*0x101ffa12*/
*(_DWORD *)(*result + 4) = result[1]; /*0x101ffa19*/
v3 = dword_10A6C4B8; /*0x101ffa1c*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_10A6C4B8 + 13752) + 4); /*0x101ffa28*/
*v4 = result; /*0x101ffa2b*/
result[1] = v4; /*0x101ffa2d*/
v5 = *(_DWORD *)(v3 + 13752); /*0x101ffa30*/
*(_DWORD *)(v5 + 4) = result; /*0x101ffa36*/
*result = v5; /*0x101ffa39*/
}
return result; /*0x101ffa3b*/
}
