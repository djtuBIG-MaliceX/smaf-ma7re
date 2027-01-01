// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C4B0
// address: 0x1017c4b0
// end: 0x1017c57c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1017C4B0@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[148]; /*0x1017c4be*/
a1[253] = 0; /*0x1017c4c4*/
a1[766] = a1[147]; /*0x1017c4d0*/
v2 = sub_10178150(this: a1); /*0x1017c4e3*/
if ( v2 < a1[786] ) /*0x1017c4e8*/
{
while ( a1[252] > a1[253] ) /*0x1017c4fc*/
{
sub_101791F0((int)a1); /*0x1017c4fe*/
v2 += sub_10178150(this: a1); /*0x1017c50a*/
if ( v2 >= a1[786] ) /*0x1017c50f*/
goto LABEL_4; /*0x1017c50f*/
}
goto LABEL_5; /*0x1017c4fc*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x1017c51d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x1017c51f*/
if ( v3 != nullptr ) /*0x1017c524*/
a1[776] = v3[8]; /*0x1017c529*/
*v3 = a1[786]; /*0x1017c52f*/
v3[1] = 255; /*0x1017c531*/
v3[6] = -1; /*0x1017c53a*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x1017c541*/
a1[785] = 0; /*0x1017c547*/
return result; /*0x1017c54d*/
}
v5 = (unsigned int *)a1[776]; /*0x1017c54e*/
if ( v5 != nullptr ) /*0x1017c553*/
a1[776] = v5[8]; /*0x1017c558*/
*v5 = v2; /*0x1017c55e*/
v5[7] = 7; /*0x1017c560*/
sub_10179AA0(a1: v5); /*0x1017c567*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x1017c546*/
}
