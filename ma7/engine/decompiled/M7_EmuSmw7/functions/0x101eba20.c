// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EBA20
// address: 0x101eba20
// end: 0x101ebaec
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101EBA20@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[130]; /*0x101eba2e*/
a1[253] = 0; /*0x101eba34*/
a1[766] = a1[129]; /*0x101eba40*/
v2 = sub_10178150(this: a1); /*0x101eba53*/
if ( v2 < a1[786] ) /*0x101eba58*/
{
while ( a1[252] > a1[253] ) /*0x101eba6c*/
{
sub_101E7920((int)a1); /*0x101eba6e*/
v2 += sub_10178150(this: a1); /*0x101eba7a*/
if ( v2 >= a1[786] ) /*0x101eba7f*/
goto LABEL_4; /*0x101eba7f*/
}
goto LABEL_5; /*0x101eba6c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x101eba8d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x101eba8f*/
if ( v3 != nullptr ) /*0x101eba94*/
a1[776] = v3[8]; /*0x101eba99*/
*v3 = a1[786]; /*0x101eba9f*/
v3[1] = 255; /*0x101ebaa1*/
v3[6] = -1; /*0x101ebaaa*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x101ebab1*/
a1[785] = 0; /*0x101ebab7*/
return result; /*0x101ebabd*/
}
v5 = (unsigned int *)a1[776]; /*0x101ebabe*/
if ( v5 != nullptr ) /*0x101ebac3*/
a1[776] = v5[8]; /*0x101ebac8*/
*v5 = v2; /*0x101ebace*/
v5[7] = 6; /*0x101ebad0*/
sub_101E7EC0(a1: v5); /*0x101ebad7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x101ebab6*/
}
