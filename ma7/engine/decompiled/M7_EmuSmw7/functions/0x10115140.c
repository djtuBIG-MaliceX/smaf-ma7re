// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115140
// address: 0x10115140
// end: 0x1011520c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10115140@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[130]; /*0x1011514e*/
a1[253] = 0; /*0x10115154*/
a1[766] = a1[129]; /*0x10115160*/
v2 = sub_10178150(a1); /*0x10115173*/
if ( v2 < a1[786] ) /*0x10115178*/
{
while ( a1[252] > a1[253] ) /*0x1011518c*/
{
sub_10111040((int)a1); /*0x1011518e*/
v2 += sub_10178150(a1); /*0x1011519a*/
if ( v2 >= a1[786] ) /*0x1011519f*/
goto LABEL_4; /*0x1011519f*/
}
goto LABEL_5; /*0x1011518c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x101151ad*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x101151af*/
if ( v3 != nullptr ) /*0x101151b4*/
a1[776] = v3[8]; /*0x101151b9*/
*v3 = a1[786]; /*0x101151bf*/
v3[1] = 255; /*0x101151c1*/
v3[6] = -1; /*0x101151ca*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x101151d1*/
a1[785] = 0; /*0x101151d7*/
return result; /*0x101151dd*/
}
v5 = (unsigned int *)a1[776]; /*0x101151de*/
if ( v5 != nullptr ) /*0x101151e3*/
a1[776] = v5[8]; /*0x101151e8*/
*v5 = v2; /*0x101151ee*/
v5[7] = 6; /*0x101151f0*/
sub_101115E0(a1: v5); /*0x101151f7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x101151d6*/
}
