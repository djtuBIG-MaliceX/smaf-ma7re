// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172130
// address: 0x10172130
// end: 0x1017219a
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10172130@<eax>(_DWORD *a1@<esi>)
{
_DWORD *v1; // eax
int i; // edx
_DWORD *result; // eax
int j; // edx

a1[12] = 0; /*0x10172133*/
a1[10] = 0; /*0x10172136*/
a1[11] = 0; /*0x10172139*/
v1 = a1 + 20; /*0x1017213c*/
for ( i = 16; i != 0; --i ) /*0x1017213f*/
{
*(v1 - 2) = 1; /*0x10172150*/
*v1 = 0; /*0x10172157*/
v1[1] = 0; /*0x10172159*/
v1[2] = 0; /*0x1017215c*/
v1[4] = 127; /*0x1017215f*/
v1[5] = 0; /*0x10172162*/
v1[7] = 0; /*0x10172165*/
v1 += 10; /*0x10172168*/
}
result = a1 + 184; /*0x1017216e*/
for ( j = 129; j != 0; --j ) /*0x10172174*/
{
*(result - 6) = -1; /*0x10172180*/
*result = 0; /*0x10172183*/
result += 7; /*0x10172185*/
}
a1[14] = -1; /*0x1017218b*/
a1[1075] = 27; /*0x1017218e*/
return result; /*0x10172198*/
}
